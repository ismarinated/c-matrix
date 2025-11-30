CC = gcc
FLAGS = -Wall -Werror -Wextra -std=c11 #-fsanitize=leak -g
TEST_LIB = -lcheck
ifeq ($(shell uname), Linux)
	TEST_LIB += -lpthread -lrt -lsubunit -lm
endif

SRC = $(wildcard s21_*.c others.c)

OBJ = $(SRC:.c=.o)

all: clean s21_matrix.a test

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

s21_matrix.a: $(OBJ)
	ar rcs s21_matrix.a $(OBJ)
	ranlib s21_matrix.a
	rm -rf *.o

test: s21_matrix.a
	$(CC) $(FLAGS) tests/main_test.c tests/test_*.c s21_matrix.a $(TEST_LIB) -o test
	./test

add_coverage_flag:
	$(eval FLAGS += --coverage)

gcov_report: add_coverage_flag test
	lcov --capture --directory . --output-file coverage.info
	genhtml coverage.info --output-directory gcov_report

clean:
	rm -rf *.o test *.a *.gcno *.gcda *.gcov *.html *.css gcov_report coverage.info *.out

clang-format:
	cp ../materials/linters/.clang-format ../src/.clang-format
	clang-format -n tests/*.c *.c 
	rm -f .clang-format

valgrind:
	valgrind --tool=memcheck --leak-check=yes --track-origins=yes ./test

check: valgrind
	cppcheck --enable=all --suppress=missingIncludeSystem --inconclusive --check-config *.c *.h
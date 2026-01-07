NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Werror -Wextra
CPPFLAGS := -I.

LIBFTDIR = ./libft
LIBFTNAME = libft.a

TMP_DIR := tmp

SRC := ft_printf.c ft_utils.c ft_nbrutils.c
OBJECTS := $(patsubst %.c,$(TMP_DIR)/%.o,$(SRC))

.PHONY: all clean fclean clean re test run memtest run-memtest valgrid

all: $(NAME)

$(TMP_DIR):
	@mkdir -p $(TMP_DIR)

$(TMP_DIR)/%.o: %.c | $(TMP_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

makelibft:
	@make -C $(LIBFTDIR) --no-print-directory

AR := ar
ARFLAGS := rcs

$(NAME): makelibft $(OBJECTS)
	@cp $(LIBFTDIR)/libft.a $(NAME)
	$(AR) rcs $(NAME) $(OBJECTS)

clean:
	@make -C $(LIBFTDIR) clean
	@rm -rf $(OBJECTS)

fclean: clean
	@make -C $(LIBFTDIR) fclean
	@rm -rf $(NAME)

re: fclean all

# Testing related utilities
#			test: Compile and prepare the test with ./test/main.c
#			run: Run the tests binary
#			valgrind: Use valgrind to check memory status in all tests
# 			memtest: Use cc sanitize and leak compilation features
#			run-memtest: Run the memtest binary
TEST_DIR := tests
TEST_BIN := $(TMP_DIR)/test
TEST_SRC := $(TEST_DIR)/main.c
TEST_OBJ := $(patsubst %.c,$(TMP_DIR)/%.o,$(TEST_SRC))

test: $(NAME) $(TEST_OBJ) | $(TMP_DIR)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(TEST_OBJ) -L. -lftprintf -o $(TEST_BIN)

run: test
	./$(TEST_BIN)

valgrind: test
	valgrind --leak-check=full --show-leak-kinds=all \
	--track-origins=yes ./$(TEST_BIN)

MEM_TEST_BIN := $(TMP_DIR)/memtest

memtest: $(NAME) $(TEST_OBJ) | $(TMP_DIR)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(TEST_OBJ) \
		-L. -lftprintf \
		-o $(MEM_TEST_BIN) \
		-g -fsanitize=address -fno-omit-frame-pointer -lmcheck

run-memtest: memtest
	$(MEM_TEST_BIN)

test-fclean:
	@rm -rf $(TEST_BIN) $(TMP_DIR)

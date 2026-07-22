FILE="main.c"

run:
	@gcc -luuid -std=c23 -Wall -Wextra -Wpedantic -Werror -Wshadow -fsanitize=address,undefined -g -O0 $(FILE)
	@./a.out
	@rm ./a.out
runo:
	@gcc -luuid -std=c23 -Wall -Wextra -Wpedantic -Werror -Wshadow -O3 $(FILE)
	@./a.out
	@rm ./a.out


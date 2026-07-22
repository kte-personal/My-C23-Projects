FILE="main.c"

run:
	@gcc -std=c23 -Wall -Wextra -Wpedantic -Werror -Wshadow -fsanitize=address,undefined -g -O0 $(FILE)
	@ASAN_OPTIONS=detect_stack_use_after_return=0 ./a.out
	@rm ./a.out
runo:
	@gcc -std=c23 -Wall -Wextra -Wpedantic -Werror -Wshadow -fsanitize=address,undefined -g -O3 $(FILE)
	@ASAN_OPTIONS=detect_stack_use_after_return=0 ./a.out
	@rm ./a.out

raw:
	@gcc -std=c23 -Wall -Wextra -Wpedantic -Werror -Wshadow -O0 $(FILE)
	@ASAN_OPTIONS=detect_stack_use_after_return=0 ./a.out
	@rm ./a.out
rawo:
	@gcc -std=c23 -Wall -Wextra -Wpedantic -Werror -Wshadow -O3 $(FILE)
	@ASAN_OPTIONS=detect_stack_use_after_return=0 ./a.out
	@rm ./a.out

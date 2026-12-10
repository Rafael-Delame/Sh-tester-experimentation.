RED="\e[1;31m"
GREEN="\e[1;32m"
END="\e[0m"

make all && make clean && clear

testing () {
	ret_val=$(./a.out $1)
	if [ $ret_val == $2 ];
	then
		echo -e "${GREEN}Success:${END} Got $ret_val. Input: $1"
	else
		echo -e "${RED}Failure:${END} Got $ret_val. Expected $2. Input: $1"
	fi
}

testing 80 0 # input is 80, should return 0;
testing 0 1 # input is 0, should return 1;
testing 5 0 # input is 5, should return 0;
testing 3 1 # input is 3, should return 1;
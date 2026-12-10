RED="\e[1;31m"
GREEN="\e[1;32m"
END="\e[0m"

make all && make clean && clear

testing () {
	ret_val=$(./a.out $1)
	if [ $ret_val == $2 ];
	then
		echo -e "${GREEN}Success:${END} Got and Expected $ret_val. Input: $1"
	else
		echo -e "${RED}Failure:${END} Got $ret_val. Expected $2. Input: $1"
	fi
}

testing a 65
testing A 65
testing z 90
testing N 78
testing a 65
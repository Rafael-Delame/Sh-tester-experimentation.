RED="\e[1;31m"
GREEN="\e[1;32m"
END="\e[0m"

make all && make clean && clear

VAL=$(valgrind --leak-check=full --track-origins=yes --show-leak-kinds=all ./a.out test > valgrind_log.txt 2>&1 )

ERROR_LINE=$(grep "ERROR SUMMARY" valgrind_log.txt | cut -c20- | grep -o '[0-9]\+')

if [[ $ERROR_LINE =~ [1-9] ]] ;
then
	echo -e "\e[1;31mMKO\e[0m"
else
	echo -e "\e[1;32mMOK\e[0m"
fi

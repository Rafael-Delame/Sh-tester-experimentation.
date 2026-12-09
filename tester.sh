make all

ret_val=$(./a.out 2)
if [ $ret_val == 1 ];
then
	echo "1. Success:"
else
	echo "1. Failure:"
fi

ret_val=$(./a.out 8)
if [ $ret_val == 0 ];
then
	echo "2. Success:"
else
	echo "2. Failure:"
fi
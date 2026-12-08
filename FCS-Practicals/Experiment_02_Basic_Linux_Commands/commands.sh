#!/bin/bash
mkdir -p demo_p2
cd demo_p2

echo "hello linux" > file1.txt
ls -la
cat -n file1.txt

cp file1.txt file2.txt
mv file2.txt file3.txt
ls -l
rm -f file3.txt

whereis ls
whatis ls
whatis cat
whatis less

cd ..
rm -rf demo_p2

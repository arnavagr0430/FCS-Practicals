#!/bin/bash
mkdir -pv test_dir/sub1/sub2
cd test_dir/sub1/sub2
pwd -P
cd ../..
pwd
rmdir -pv sub1/sub2
cd ..
rmdir -v test_dir

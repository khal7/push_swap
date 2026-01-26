#!/bin/bash
arg=$(shuf -i 0-1000000 -n $@ | tr '\n' ' ')
make
echo -n "operations: "
./push_swap $arg | wc -l
echo -n "checker: "
./push_swap $arg | ./checker_linux "$@"

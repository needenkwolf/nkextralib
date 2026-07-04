#!/bin/bash

make libnkmaths.so
sudo mkdir -p /usr/local/lib/nkextralib/
sudo mkdir -p /usr/local/include/nkextralib/
sudo cp libnkmaths.so /usr/local/lib/nkextralib/libnkmaths.so

p=include
for f in $(ls $p); do
	if [ -f "$p/$f" ]; then
		sudo cp $p/$f /usr/local/include/nkextralib/$f
	fi
done

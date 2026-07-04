#!/bin/bash

make libnktext.so
sudo mkdir -p /usr/local/lib/nkextralib/
sudo mkdir -p /usr/local/include/nkextralib/
sudo cp libnktext.so /usr/local/lib/nkextralib/libnktext.so

p=include
for f in $(ls $p); do
	if [ -f "$p/$f" ]; then
		sudo cp $p/$f /usr/local/include/nkextralib/$f
	fi
done

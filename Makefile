all: clean
	cmake -DCMAKE_BUILD_TYPE=Debug -GNinja -B build
	cmake --build build
.PHONY: all

nosan: clean
	cmake  -DCMAKE_BUILD_TYPE=Debug -DSAN=OFF -GNinja -B build
	cmake --build build
.PHONY: nosan

clean:
	rm -rf build
.PHONY: clean

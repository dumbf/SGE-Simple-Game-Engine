set -e

echo CONFIGURING
cmake . -B build/ -G"MinGW Makefiles" -DCMAKE_BUILD_TYPE=Debug

echo -e "\n-------------------------------------------\n" 

echo BUILDING
cmake --build build/

echo -e "\n-------------------------------------------\n" 

echo INSTALLING
cmake --install build/ --prefix build/install
#!/bin/bash

cd "$(dirname "$0")"

echo "Configuring project..."
cmake -S . -B build

echo "Building project..."
cmake --build build

echo "Build finished!"

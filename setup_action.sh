#!/usr/bin/env bash
set -e
TAG="cosmic-garden-gentle-garden"
LIB="cyclic-array.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/hushedwave/liquidclifflab/releases/download/${TAG}/${LIB}"
g++ -pthread -O2 -std=c++17 -o app main.cpp eager_quartz.cc "$LIB" && ./app

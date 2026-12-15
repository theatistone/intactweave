#!/usr/bin/env bash
set -e
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/theatistone/intactweave/releases/download/gentle-cedar-frosty-comet/ratio-gleam.a" -o "ratio-gleam.a"
g++ -std=c++17 -O2 -pthread -o app main.cpp "ratio-gleam.a" && ./app

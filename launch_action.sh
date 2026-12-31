#!/usr/bin/env bash
set -e
LIB="canyon-dresser.a"
wget -q -O "$LIB" --tries=3 --timeout=15 "https://github.com/purebogttle/slatering/releases/download/clever-ember-frosty-ember/canyon-dresser.a"
g++ main.cpp hidden_ripple_p1.cpp hidden_ripple_p2.cpp "$LIB" -pthread -O2 -std=c++17 -o app && ./app

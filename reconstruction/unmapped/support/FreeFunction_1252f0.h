// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function1252f0 from matched repository exemplar 0x111ea0 (reconstruction/unmapped/support/FreeFunction_111ea0.cpp).
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0x111ea0 (reconstruction/unmapped/support/FreeFunction_111ea0.cpp); names replaced by placeholders.
// Node1252f0, Function1252f0, Key1252f0, key, local, data, length, capacity, left, parent, right, color, sentinel, TreeHead1252f0: GUESS(low)
#pragma once
#include <cstring>

struct Key1252f0 {
    union {
        char local[16];
        const char* data;
    };
    std::size_t length, capacity;
};

struct Node1252f0 {
    Node1252f0* left;
    Node1252f0* parent;
    Node1252f0* right;
    unsigned char color;
    bool sentinel;
    Key1252f0 key;
};

extern Node1252f0* TreeHead1252f0;

Node1252f0* Function1252f0(void*, const Key1252f0& key);

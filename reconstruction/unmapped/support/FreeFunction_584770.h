// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function584770, Node584770, first584770, second584770, third584770, next584770, clearThird584770, clearSecond584770, clearFirst584770, release584770: GUESS(low)
#pragma once

#include <cstdint>

struct Node584770 {
    unsigned char first584770[16];
    unsigned char second584770[24];
    unsigned char third584770[24];
    Node584770* next584770;
};

void clearThird584770(void*);
void clearSecond584770(void*);
void clearFirst584770(Node584770*);
void release584770(Node584770*, std::uint64_t);

void Function584770(Node584770** head);

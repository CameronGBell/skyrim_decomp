// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a6f14 Function15a6f14
// 0x15a6f34 Function15a6f34
// 0x15a6f58 Function15a6f58
// 0x15a6f78 Function15a6f78
// CI hash: 0x15a6f14 ?Function15a6f14@@YAXPEAE0@Z
// CI hash: 0x15a6f34 ?Function15a6f34@@YAXPEAG0@Z
// CI hash: 0x15a6f58 ?Function15a6f58@@YAXPEAI0@Z
// CI hash: 0x15a6f78 ?Function15a6f78@@YAXPEA_K0@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o1.json
#include "FreeFunction_15a6f14.h"

// Reverse a range of 8-bit elements in place.
void Function15a6f14(uint8_t* first, uint8_t* last) {
    while (first != last && first != --last) {
        uint8_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

// Reverse a range of 16-bit elements in place.
void Function15a6f34(uint16_t* first, uint16_t* last) {
    while (first != last && first != --last) {
        uint16_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

// Reverse a range of 32-bit elements in place.
void Function15a6f58(uint32_t* first, uint32_t* last) {
    while (first != last && first != --last) {
        uint32_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

// Reverse a range of 64-bit elements in place.
void Function15a6f78(uint64_t* first, uint64_t* last) {
    while (first != last && first != --last) {
        uint64_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

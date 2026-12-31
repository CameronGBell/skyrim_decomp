// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x10edb00 Owner10edb00::Function10edb00
// CI hash: 0x10edb00 ?Function10edb00@Owner10edb00@@QEBAPEAXD@Z
// Adapted bodies: none.
#include "Owner10edb00.h"

// The value of the first node for the letter A, of the second node for any other letter.
void* Owner10edb00::Function10edb00(char a_letter) const
{
    const Node10edb00* node;
    if (a_letter != 'A' && a_letter != 'a') {
        node = GetSecond();
    } else {
        node = GetFirst();
    }
    if (node) {
        return node->value;
    }
    return nullptr;
}

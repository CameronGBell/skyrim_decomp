// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function649d70, Owner_649d70, unknown, callback, gap, state, SetActive_649d70: GUESS(low)
#pragma once

#include <functional>

struct Owner_649d70
{
    unsigned char unknown[0x48];
    std::function<void(int, int)> callback;
    unsigned char gap[0x50];
    unsigned char state;
};

void SetActive_649d70(unsigned char*, bool);

void Function649d70(Owner_649d70* owner, int first, int second);

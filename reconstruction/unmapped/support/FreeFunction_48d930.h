// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function48d930, Item_48d930, unknown_48d930, context_48d930, Category_48d930, First_48d930, Second_48d930: GUESS(low)
#pragma once

struct Item_48d930 {
    unsigned char unknown_48d930[248];
    void* context_48d930;
};

extern "C" int Category_48d930(Item_48d930* item);
extern "C" void First_48d930(void* owner, Item_48d930*** entry);
extern "C" void Second_48d930(void* owner, Item_48d930*** entry);

void Function48d930(void* owner, Item_48d930*** entry);

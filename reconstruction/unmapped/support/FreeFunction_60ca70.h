// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60ca70, Item_60ca70, List_60ca70, prefix, data, items, reserved, count, ClearData_60ca70, ClearItem_60ca70, FreeArray_60ca70: GUESS(low)
#pragma once

struct Item_60ca70 {
    unsigned char prefix[16];
    unsigned char data[24];
};

struct List_60ca70 {
    Item_60ca70** items;
    unsigned long long reserved;
    unsigned count;
};

extern "C" void ClearData_60ca70(unsigned char*);
extern "C" void ClearItem_60ca70(Item_60ca70*);
extern "C" void FreeArray_60ca70(List_60ca70*);

extern "C" void Function60ca70(List_60ca70* list);

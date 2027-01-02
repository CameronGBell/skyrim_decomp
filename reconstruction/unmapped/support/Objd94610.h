// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Objd94610, Functiond94610, Binding, Insert, action, key, modifiers, released, Key, Shift, Left, Up, Right, Down, Home, End, PageUp, PageDown, InsertKey, DeleteKey, Backspace, Enter, Control, ShiftHeld, entry: GUESS(low) STANDIN; Windows editing keys and modifier combinations.
// GFxTextKeyMap: declared and labelled in GFxTextKeyMap_d8dd10.h.
#pragma once
#include "thirdparty/scaleform/GFxTextKeyMap_d8dd10.h"

struct Objd94610 : GFxTextKeyMap
{
    enum Key : int
    {
        Backspace = 8, Enter = 13, Shift = 16,
        PageUp = 33, PageDown = 34, End = 35, Home = 36,
        Left = 37, Up = 38, Right = 39, Down = 40,
        InsertKey = 45, DeleteKey = 46
    };
    enum : unsigned { ShiftHeld = 1, Control = 2 };

    // Entry_d8ef80 treats the modifier mask and key transition as one opaque payload.
    struct Binding
    {
        unsigned action;
        int key;
        unsigned modifiers;
        unsigned released;
    };
    static_assert(sizeof(Binding) == 16, "Binding size");
    void Insert(const Binding& entry); // 0xd8ef80
    Objd94610* Functiond94610();
};

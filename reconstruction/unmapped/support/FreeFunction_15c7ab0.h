// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c7ab0, Panel15c7ab0, State15c7ab0, prefix, active, items, gap, index, reserved, panel, control, SetControl15c7ab0, SelectItem15c7ab0: GUESS(low)
#pragma once

struct Panel15c7ab0 {
    char prefix[0x70];
    bool active;
};

struct State15c7ab0 {
    char prefix[0x70];
    void** items;
    char gap[0x58];
    unsigned index;
    char reserved[0xB4];
    Panel15c7ab0* panel;
    void* control;
};

extern "C" void SetControl15c7ab0(void* control, bool active);
extern "C" void SelectItem15c7ab0(void* item, bool selected);

void Function15c7ab0(State15c7ab0* state);

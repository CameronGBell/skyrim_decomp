// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81afe0, Subject81afe0, Group81afe0, reserved, count, Position81afe0, coordinates, GetPosition81afe0, Select81afe0, g_radius81afe0, g_manager81afe0, Notify81afe0: GUESS(low)
#pragma once

struct Group81afe0 {
    unsigned char reserved[48];
    unsigned count;
};

struct Position81afe0 {
    float coordinates[6];
};

struct Subject81afe0 {
    Position81afe0 GetPosition81afe0();
};

extern "C" {
    void* Select81afe0(Group81afe0*, const Position81afe0&, void*, float);
    extern const float g_radius81afe0;
    extern void* g_manager81afe0;
    void Notify81afe0(void*, void*, void*, unsigned, unsigned, bool, void*);
}

void Function81afe0(Group81afe0* group, Subject81afe0* subject);  // compared: 0x81afe0

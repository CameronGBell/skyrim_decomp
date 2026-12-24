// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond16100, Object_d16100, Part_d16100, dispatch, unknown, part, owner, Initialize_d16100, Configure_d16100, g_primary_d16100, g_secondary_d16100: GUESS(low)
#pragma once

struct Part_d16100 {
    const void* dispatch;
    char unknown[0x40];
};

struct Object_d16100 {
    const void* dispatch;
    char unknown[0x18];
    Part_d16100 part;
    void* owner;
};

extern const void* const g_primary_d16100[];
extern const void* const g_secondary_d16100[];
void Initialize_d16100(Object_d16100* object);
void Configure_d16100(Part_d16100* part, void* first, void* second);

Object_d16100* Functiond16100(Object_d16100* object, void* first, void* second, void* owner);

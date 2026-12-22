// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function382b20, Group382b20, unknown, entries, count, Visit382b20: GUESS(low)
#pragma once

struct Group382b20
{
    unsigned char unknown[0x48];
    void** entries;
    unsigned count;
};

extern "C" int Visit382b20(void* entry);

int Function382b20(Group382b20* group);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ea830, Owner_12ea830, owner, Control_12ea830, Destroy_12ea830, Dispose_12ea830, strong, weak, table, unknown, control, g_table_12ea830, Reset_12ea830: GUESS(low)
#pragma once

struct Control_12ea830 {
    virtual void Destroy_12ea830() = 0;
    virtual void Dispose_12ea830() = 0;
    long strong;
    long weak;
};

struct Owner_12ea830 {
    const void* table;
    unsigned char unknown[0x20];
    Control_12ea830* control;
};

extern const void* const g_table_12ea830[];
void Reset_12ea830(Owner_12ea830*);

void Function12ea830(Owner_12ea830* owner);

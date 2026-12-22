// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78e1a0, Record78e1a0, Manager78e1a0, selection, record, g_manager78e1a0, Current78e1a0, Select78e1a0, Refresh78e1a0: GUESS(low)
#pragma once

struct Record78e1a0 {
    unsigned char unknown00[0x30];
    unsigned short selection;
};

struct Manager78e1a0 {
    unsigned char unknown00[0x40];
    Record78e1a0* record;
};

extern "C" {
    extern Manager78e1a0* g_manager78e1a0;
    unsigned short Current78e1a0(Manager78e1a0*);
    void Select78e1a0(unsigned short*, unsigned short);
    void Refresh78e1a0(void*, bool);
}

void Function78e1a0(void* owner, unsigned index);

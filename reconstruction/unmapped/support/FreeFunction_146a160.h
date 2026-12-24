// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer146a160, Data146a160, Owner146a160, Assign146a160, Function146a160, first, last, storage, length, local, unknown, value, buffer, Slot0_146a160, Slot1_146a160, Slot2_146a160, Slot3_146a160, Slot4_146a160, Reset146a160, ready, reserved, data: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer146a160 {
    char* first;
    char* last;
    char* storage;
    std::uint64_t length;
    char local[16];
};

struct Data146a160 {
    char unknown[0x88];
    void* value;
    Buffer146a160 buffer;
};

struct Owner146a160 {
    virtual void Slot0_146a160();
    virtual void Slot1_146a160();
    virtual void Slot2_146a160();
    virtual void Slot3_146a160();
    virtual void Slot4_146a160();
    virtual void Reset146a160();
    char unknown[0x140];
    bool ready;
    char reserved[0x1f];
    Data146a160* data;
};

extern "C" void Assign146a160(Buffer146a160*, const char*, std::uint64_t);

void Function146a160(Owner146a160* owner, void* value, const Buffer146a160* source);

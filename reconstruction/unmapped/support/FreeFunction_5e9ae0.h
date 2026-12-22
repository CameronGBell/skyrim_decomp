// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e9ae0, Entry_5e9ae0, prefix, payload, g_entry_5e9ae0, Lookup_5e9ae0, Manager_5e9ae0, Register_5e9ae0: GUESS(low)
#pragma once

struct Entry_5e9ae0 {
    unsigned char prefix[32];
    unsigned char payload[16];
};

extern "C" Entry_5e9ae0* g_entry_5e9ae0;
extern "C" Entry_5e9ae0* Lookup_5e9ae0(unsigned int index);
extern "C" void* Manager_5e9ae0();
extern "C" void Register_5e9ae0(void* manager, void* data, unsigned int size);

Entry_5e9ae0* Function5e9ae0();  // compared: 0x5e9ae0

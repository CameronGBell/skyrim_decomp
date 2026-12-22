// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e99c0, Entry_5e99c0, Owner_5e99c0, payload, current, g_owner_5e99c0, g_scale_5e99c0, FindEntry_5e99c0, GetCode_5e99c0, GetService_5e99c0, Submit_5e99c0, unknown: GUESS(low)
#pragma once

struct Entry_5e99c0 {
    unsigned char unknown[0x20];
    unsigned char payload[0x78];
};

struct Owner_5e99c0 {
    unsigned char unknown[0x40];
    Entry_5e99c0* current;
};

extern Owner_5e99c0* g_owner_5e99c0;
extern const float g_scale_5e99c0;
Entry_5e99c0* FindEntry_5e99c0(unsigned size);
unsigned short GetCode_5e99c0(float scale);
void* GetService_5e99c0();
void Submit_5e99c0(void* service, void* payload, unsigned code);

void Function5e99c0();

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function959ea0, Callback959ea0, table959ea0, handler959ea0, storage959ea0, active959ea0, g_service959ea0, g_table959ea0, Handle959ea0, Ready959ea0, Register959ea0: GUESS(low)
#pragma once

struct Callback959ea0
{
    const void* table959ea0;
    void (*handler959ea0)();
    unsigned char storage959ea0[40];
    Callback959ea0* active959ea0;
};

extern "C" {
extern void* g_service959ea0;
extern const void* const g_table959ea0[];
void Handle959ea0();
bool Ready959ea0(void* service);
void Register959ea0(void* service, Callback959ea0* callback);
}

void Function959ea0();

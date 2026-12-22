// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b27f0, Worker_11b27f0, prefix, handle, unknown, context, Entry_11b27f0, run_11b27f0, nameThread_11b27f0, g_name_11b27f0, CreateThread, ResumeThread, suspended_11b27f0: GUESS(low)
#pragma once

#include <cstddef>

struct Worker_11b27f0
{
    void* prefix;
    void* handle;
    unsigned char unknown[40];
    void* context;
};

using Entry_11b27f0 = unsigned long (*)(void*);
extern "C" __declspec(dllimport) void* CreateThread(
    void*, std::size_t, Entry_11b27f0, void*, unsigned long, unsigned long*);
extern "C" __declspec(dllimport) unsigned long ResumeThread(void*);
unsigned long run_11b27f0(void* argument);
void nameThread_11b27f0(unsigned long id, const char* name);
extern const char g_name_11b27f0[];

void Function11b27f0(Worker_11b27f0* worker, void* argument, void* context);

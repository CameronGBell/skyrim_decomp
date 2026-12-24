// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_edb870, unknown, handle, Manager_edb870, g_entry_edb870, g_manager_edb870, g_status_edb870, Prepare_edb870, Release_edb870, ReleaseHandle_edb870, Functionedb870: GUESS(low)
#pragma once

struct Entry_edb870 {
    void* unknown;
    void* handle;
};

struct Manager_edb870;
extern "C" {
extern Entry_edb870* g_entry_edb870;
extern Manager_edb870 g_manager_edb870;
extern unsigned g_status_edb870;
}
void Prepare_edb870(Manager_edb870*, unsigned*);
void Release_edb870(Manager_edb870*, void*, bool);

void Functionedb870();

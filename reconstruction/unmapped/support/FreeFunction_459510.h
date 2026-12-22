// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function459510, Listener_459510, Entry_459510, List_459510, unknown, notify, listener, unknown00, entries, unknown10, count: GUESS(low)
#pragma once

struct Listener_459510
{
    virtual void unknown() = 0;
    virtual void notify(void* event) = 0;
};

struct Entry_459510
{
    void* unknown00;
    Listener_459510* listener;
};

struct List_459510
{
    void* unknown00;
    Entry_459510* entries;
    void* unknown10;
    unsigned count;
};

void Function459510(List_459510* list, void* event);

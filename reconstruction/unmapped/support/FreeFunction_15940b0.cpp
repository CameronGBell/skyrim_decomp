// Source exposure: mixed (the pinned image listing; through skyrim/ai/LowListEvent_a77c0.h and FreeFunction_65d160.h, Windows API declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15940b0 Manager_15940b0::Manager_15940b0
// Adapted bodies: none
#include "FreeFunction_15940b0.h"

// Constructs the manager singleton, its events, worker threads, and lock-free item pool.
Manager_15940b0::Manager_15940b0()
    : SingletonBase_15940b0()
    , event08()
    , event10()
    , thread18()
    , obj70()
    , unk88(nullptr)
    , name90(g_name_15940b0)
    , thread98()
    , poolF0()
    , unk90110(false)
    , unk90111(false)
    , unk90118(0)
{
    thread18.owner = this;
    thread98.owner = this;
}

// Source exposure: mixed (pinned image and RTTI, CrashLogger and sibling names through the included headers; unmapped/support/FreeFunction_1479400.h).
// Code origin: adapted from unmapped/support/FreeFunction_1479400.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// ReleaseHandle1479060, a_handle, Function14795f0, a_owner, a_queue, a_callback: GUESS(low) STANDIN; Function1479400 with its result held by an owning pointer
// SocketHandle1479400, CallbackQueue1479400, SecondaryBase130a390, ConnectCallback1479180, bnet::UniquePtr: from the included headers, labelled there
// acquire, g_allocator3356368: from the included header, labelled there
#pragma once

#include "FreeFunction_1479400.h"

// guess: releases a handle and the job it keeps.
void ReleaseHandle1479060(SocketHandle1479400* a_handle);  // callee at 0x1479060

bnet::UniquePtr<SocketHandle1479400> Function14795f0(SecondaryBase130a390& a_owner, CallbackQueue1479400* const& a_queue,
    const ConnectCallback1479180& a_callback);

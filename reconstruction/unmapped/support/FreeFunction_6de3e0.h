// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6de3e0, Update_6de3e0, Notify_6de3e0, g_active_6de3e0, g_event_6de3e0, g_state_tls_0x680_6de3e0: GUESS(low)
#pragma once

extern "C" void Update_6de3e0(void* object, unsigned mode);
extern "C" void Notify_6de3e0(const void* event);
extern void* g_active_6de3e0;
extern const unsigned char g_event_6de3e0[];
extern __declspec(thread) void* g_state_tls_0x680_6de3e0;

void Function6de3e0(void*, void* object);

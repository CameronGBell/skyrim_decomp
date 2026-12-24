// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function35aa30, Resolve_35aa30, Notify_35aa30, g_receiver_35aa30: GUESS(low)
#pragma once

extern bool Resolve_35aa30(void*, void*, void*, void*, void*, void*, void*, unsigned*);
extern void Notify_35aa30(void*, unsigned);
extern void* g_receiver_35aa30;

bool Function35aa30(void* context, void* request, void* first, void* second,
    void* third, void* fourth, void*, void* source);

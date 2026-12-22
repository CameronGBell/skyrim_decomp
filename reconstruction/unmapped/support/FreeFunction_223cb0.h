// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223cb0, Request223cb0, context, active, kind, result, workspace, flags, Visit223cb0, Dispatch223cb0: GUESS(low)
#pragma once

struct Request223cb0
{
    void* context;
    bool active;
    unsigned kind;
    unsigned result;
    unsigned char workspace[20];
    unsigned flags;
};

extern "C" void Visit223cb0(Request223cb0*);
extern "C" void Dispatch223cb0(void*, Request223cb0*, void (*)(Request223cb0*));

unsigned Function223cb0(void* object, bool first, bool second, bool third);

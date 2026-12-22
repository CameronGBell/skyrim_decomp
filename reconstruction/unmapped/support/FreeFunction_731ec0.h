// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function731ec0, Record731ec0, primary, secondary, lookup731ec0, apply731ec0, update731ec0: GUESS(low)
#pragma once

struct Record731ec0
{
    void* primary;
    void** secondary;
};

extern Record731ec0* lookup731ec0(void* subject);
extern void apply731ec0(void* subject, void* primary, void* secondary);
extern void update731ec0(void* context, void* subject, unsigned mode);

bool Function731ec0(void* context, void* subject);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6edb00, Process_6edb00, Procedure_6edb00, Dispatch_6edb00, check, unknown, dispatch, flags, procedure, g_interval_6edb00, AdjustIndex_6edb00: GUESS(low)
#pragma once

struct Procedure_6edb00;

struct Dispatch_6edb00
{
    void (*unknown[59])();
    bool (*check)(Procedure_6edb00*, void*, unsigned, float, bool);
};

struct Procedure_6edb00
{
    const Dispatch_6edb00* dispatch;
    unsigned char unknown[24];
    unsigned flags;
};

struct Process_6edb00
{
    unsigned char unknown[32];
    Procedure_6edb00* procedure;
};

extern "C" const float g_interval_6edb00;
extern "C" void AdjustIndex_6edb00(Process_6edb00*, void*, int);

bool Function6edb00(Process_6edb00* process, void* context);

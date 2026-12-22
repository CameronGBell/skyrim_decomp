// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11861c0, Context11861c0, recovery, Process11861c0, Finish11861c0: GUESS(low)
#pragma once

#include <setjmp.h>

struct Context11861c0
{
    jmp_buf recovery;
};

void Process11861c0(Context11861c0* context, void* input);
void Finish11861c0(Context11861c0* context, int status);

int Function11861c0(Context11861c0** current, void* input);

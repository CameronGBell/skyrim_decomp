// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfd5d50, Object_fd5d50, Reserved_fd5d50, Release_fd5d50, references, context_fd5d50_tls_0x768, Context_fd5d50, previous: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_fd5d50
{
    virtual void Reserved_fd5d50() = 0;
    virtual void Release_fd5d50() = 0;
    long references;
};

extern thread_local unsigned context_fd5d50_tls_0x768;

struct Context_fd5d50
{
    unsigned previous = context_fd5d50_tls_0x768;
    ~Context_fd5d50() { context_fd5d50_tls_0x768 = previous; }
};

void Functionfd5d50(Object_fd5d50** slot);

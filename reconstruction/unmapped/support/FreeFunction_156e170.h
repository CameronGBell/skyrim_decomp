// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e170, Header156e170, references, reserved, Handle156e170, endHeader, update156e170: GUESS(low)
#pragma once

#include <intrin.h>

struct Header156e170
{
    long long references;
    unsigned long long reserved;
};

struct Handle156e170
{
    Header156e170* endHeader;

    inline Handle156e170(const Handle156e170& source) : endHeader(source.endHeader)
    {
        if (endHeader) {
// Retain the preceding allocation header atomically.
            _InterlockedIncrement64(&endHeader[-1].references);
        }
    }

    ~Handle156e170();
};

void update156e170(Handle156e170* handle, unsigned char mode);

Handle156e170 Function156e170(const Handle156e170& source, unsigned char mode);

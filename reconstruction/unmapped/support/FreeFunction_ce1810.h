// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionce1810, Logger_ce1810, Functionce1760: GUESS(low)
#pragma once

#include <cstdarg>

struct Logger_ce1810
{
    virtual ~Logger_ce1810() = default;
    virtual void LogV(const char* a_fmt, va_list* a_args) = 0;  // 08
};

Logger_ce1810* Functionce1760();

void Functionce1810(const char* a_fmt, ...);  // compared: 0xce1810

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionce18e0, Logger_ce18e0, GetLogger_ce18e0: GUESS(low)
#pragma once

#include <cstdarg>

struct Logger_ce18e0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void LogV(const char* a_format, std::va_list* a_args);
};

Logger_ce18e0* GetLogger_ce18e0();

void Functionce18e0(const char* a_format, ...);

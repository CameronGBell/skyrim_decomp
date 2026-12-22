// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionce19b0, LoggerCe19b0, HelperCe1760, Vfunc00, Vfunc08, Vfunc10, Log18: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstdint>

class LoggerCe19b0
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Vfunc10();
    virtual void Log18(std::uint32_t a_level, const char* a_fmt, va_list* a_args);
};

LoggerCe19b0* HelperCe1760();  // external: 0xce1760

void Functionce19b0(std::uint32_t a_level, const char* a_fmt, ...);  // compared: 0xce19b0

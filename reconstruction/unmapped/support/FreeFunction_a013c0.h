// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona013c0, ReporterA013c0, Helper69d680, g_refA013c0, g_msgA013c0, Vfunc00, Vfunc08, Report10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_refA013c0;         // external: 0x31df300
extern const char g_msgA013c0[];  // external: 0x1995680

class ReporterA013c0
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Report10(const char* a_msg, std::uint32_t a_code, std::uint32_t a_kind);
};

void Helper69d680(void* a_obj, void* a_target, bool a_flag, bool a_isRef);  // external: 0x69d680

void Functiona013c0(
    ReporterA013c0* a_reporter,
    std::uint32_t a_code,
    void* a_obj,
    void* a_target,
    bool a_flag);  // compared: 0xa013c0

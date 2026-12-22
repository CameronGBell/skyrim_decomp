// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa013c0 Functiona013c0
// Adapted bodies: none
#include "FreeFunction_a013c0.h"

// Forwards to Helper69d680 when a_target is non-null, otherwise reports through slot 2.
void Functiona013c0(
    ReporterA013c0* a_reporter,
    std::uint32_t a_code,
    void* a_obj,
    void* a_target,
    bool a_flag)
{
    if (a_target) {
        Helper69d680(a_obj, a_target, a_flag, a_obj == g_refA013c0);
        return;
    }
    a_reporter->Report10(g_msgA013c0, a_code, 2);
}

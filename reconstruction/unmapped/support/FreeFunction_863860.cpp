// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x863860 Function863860
// Adapted bodies: none
#include "FreeFunction_863860.h"

// Populates a local Buf863860 via Helper863ac0 and forwards it to Helper565570 on success.
bool Function863860(void* a_ctx, void* a_out, float a_value)
{
    Buf863860 buf;
    buf.tag00 = 0xFF;
    if (Helper863ac0(a_ctx, a_value, &buf)) {
        return Helper565570(&buf, a_out);
    }
    return false;
}

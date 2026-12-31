// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaade60 HkStringBuf_aade60::Printf
// CI hash: 0xaade60 ?Printf@HkStringBuf_aade60@@QEAAXPEBDZZ
#include "HkStringBuf_aade60.h"

// Formats a printf-style string into a growing temporary buffer and assigns it.
void HkStringBuf_aade60::Printf(const char* a_fmt, ...)
{
    InplaceCharBuf_aade60 buf;
    va_list args;
    va_start(args, a_fmt);

    for (;;) {
        std::int32_t cap = buf.capacityAndFlags & 0x3FFFFFFF;
        std::int32_t written = Vsnprintf_aade60(buf.data, cap, a_fmt, args);
        if (written >= 0) {
            if (written < cap) {
                buf.ResizeForLength(written);
                break;
            }
            buf.ResizeForLength(written);
        } else {
            std::int32_t doubled = cap * 2;
            std::int32_t nextLen = doubled > 255 ? doubled : 255;
            buf.ResizeForLength(nextLen);
        }
    }

    va_end(args);
    SetFromCString(buf.data, -1);
}

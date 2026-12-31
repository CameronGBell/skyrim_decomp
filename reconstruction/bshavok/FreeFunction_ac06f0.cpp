// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xac06f0 FormatByteSize_ac06f0
// CI hash: 0xac06f0 ?FormatByteSize_ac06f0@@YAX_KIPEAUStringBuf_ac06f0@@@Z
#include "FreeFunction_ac06f0.h"

// Formats a byte count into human-readable units with optional left/right space padding.
void FormatByteSize_ac06f0(std::uint64_t a_bytes, std::uint32_t a_flags, StringBuf_ac06f0* a_out)
{
    if (a_flags & 4) {
        Printf_aadd40(a_out, g_fmtInt_19bf190, a_bytes);
        if (a_flags & 2) {
            PrependChars_aae450(a_out, g_spaces_19c04b0, 11 - a_out->size);
        }
        return;
    }

    if (a_bytes < 1024) {
        Printf_aadd40(a_out, g_fmtBytes_19bf230, static_cast<std::int32_t>(a_bytes));
    } else if (a_bytes < 10240) {
        Printf_aadd40(a_out, g_fmtKbF_19bf240, static_cast<float>(a_bytes) / 1024.0f);
    } else if (a_bytes < 1048576) {
        Printf_aadd40(a_out, g_fmtKbI_19bf248, static_cast<std::int32_t>(a_bytes >> 10));
    } else {
        Printf_aadd40(a_out, g_fmtMbF_19bf250, static_cast<float>(a_bytes) / 1048576.0f);
    }

    std::int32_t pos = 0;
    while (a_out->data[pos] != ' ' && a_out->data[pos] != '.') {
        ++pos;
    }

    if (a_flags & 1) {
        AppendChars_aae3a0(a_out, g_spaces_19c04b0, pos - a_out->size + 7);
    }
    if (a_flags & 2) {
        PrependChars_aae450(a_out, g_spaces_19c04b0, 10 - pos);
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x20d920 ResolveString_20d920
// Adapted bodies: none.
#include "FreeFunction_20d920.h"

// Looks up a localized string for a_key under memory context 0x64, or writes an empty string when the key is zero.
void ResolveString_20d920(const KeySlot_20d920* a_key, const SourceInfo_20d920* a_src, char** a_out,
                          std::uint32_t a_maxLen)
{
    MemContextGuard_20d920 guard(0x64u);
    if (a_key->key == 0) {
        if (a_maxLen < 1u) {
            BufferSlot_20d920 tmp(1u, 8u);
            char* next = tmp.buf;
            tmp.buf = *a_out;
            *a_out = next;
        }
        (*a_out)[0] = 0;
    } else {
        FixedString_20d920 tableName(a_src->name);
        TableObj_20d920* table = ResolveTable_2102a0(&g_tableMgr_2079548, &tableName, g_arg_2079528, g_flag_20795b0);
        table->FormatValue(a_key->key, a_out, a_maxLen);
    }
}

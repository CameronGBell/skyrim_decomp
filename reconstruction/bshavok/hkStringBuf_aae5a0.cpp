// Source exposure: mixed (the pinned image listing; through hkStringBuf_aad370.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaae5a0 hkStringBuf::pathNormalize
// kBackslash: GUESS(low)
// Adapted bodies: none
#include "hkStringBuf_aae5a0.h"

// Rewrites a path with forward slashes and takes out each reference to the folder above together with the folder before it.
void hkStringBuf::pathNormalize()
{
    constexpr char kBackslash = 0x5C;

    hkStringBuf path(*this);
    path.replace(kBackslash, '/', ReplaceType::kAll);
    hkPathParts_aae5a0 parts;
    path.split('/', parts);

    // The parts are walked from the end, so those that stay are collected last one first.
    hkPathParts_aae5a0 kept;
    std::int32_t       skipped = 0;
    for (std::int32_t i = parts._size - 1; i >= 0; --i) {
        if (hkString::strCmp(g_parentFolder19bee70, parts._data[i]) == 0) {
            ++skipped;
        } else if (skipped > 0) {
            --skipped;
        } else {
            kept.PushValue(parts._data[i]);
        }
    }

    Clear();
    if (kept._size > 0) {
        for (std::int32_t i = kept._size - 1; i > 0; --i) {
            appendJoin(kept._data[i], g_text19bb100);
        }
        append(kept._data[0], -1);
    }
}

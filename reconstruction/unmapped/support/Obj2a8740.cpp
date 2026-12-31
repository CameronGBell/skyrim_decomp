// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2a8740 Obj2a8740::Function2a8740
// Adapted bodies: Obj2a8740::Function2a8740, from Obj2a8460::Function2a8460 in unmapped/support/Obj2a8460.cpp (this project).
// CI hash: 0x2a8740 ?Function2a8740@Obj2a8740@@SAPEAVNiColorInterpolator@@PEAVTESFile@@AEAI_NAEBUNiColorA@@@Z
#include "Obj2a8740.h"

// Drop an animated default pair before byte swapping. Static tracks keep the first key.
// As in the original, assume a complete read, at least one key for static tracks,
// valid finite floats, successful pool or heap allocation and counts that fit
// the unsigned read size and pool arithmetic. Pool access must be serialized.
NiColorInterpolator* Obj2a8740::Function2a8740(TESFile* file, unsigned& count, bool animated, const NiColorA& fallback)
{
    AutoScrapBuffer scratch(sizeof(NiLinColorKey) * count, kScratchAlignment);
    Read2a8740(file, scratch.QPtr(), sizeof(NiLinColorKey) * count);
    auto records = static_cast<const Record2a8740*>(scratch.QPtr());
    if (animated) {
        if (count == 2) {
            if (records[0].HasColor(fallback) && records[1].HasColor(fallback)) {
                count = 0;
            }
        }
    } else {
        count = 1;
    }
    NiColorInterpolator* result = nullptr;
    if (count) {
        NiLinColorKey* keys;
        if (g_usedKeys31a580c + count > kColorKeyCapacity) {
            keys = new NiLinColorKey[count];
        } else {
            keys = g_colorKeys_31db5d0 + g_usedKeys31a580c;
            g_usedKeys31a580c += count;
        }
        Function10c240(keys, sizeof(NiLinColorKey) * count, scratch.QPtr(), sizeof(NiLinColorKey) * count);
        if (file->isBigEndian) {
            auto bytes = reinterpret_cast<unsigned char*>(keys);
            for (unsigned i = 0; i < sizeof(NiLinColorKey) * count / sizeof(unsigned long); ++i) {
                unsigned long word;
                std::memcpy(&word, bytes + i * sizeof(word), sizeof(word));
                // Convert each serialized float from big endian.
                word = _byteswap_ulong(word);
                std::memcpy(bytes + i * sizeof(word), &word, sizeof(word));
            }
        }
        NiColorData* data;
        if (g_usedData31a5804 >= kColorDataCapacity) {
            data = new NiColorData;
        } else {
            data = &g_data31cc630[g_usedData31a5804];
            data->IncRefCount();
            ++g_usedData31a5804;
        }
        Replace2a8740(data, keys, count, 1);
        result = new NiColorInterpolator(data);
    }
    return result;
}

// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2a8460 Obj2a8460::Function2a8460
// Adapted bodies: none
// CI hash: 0x2a8460 ?Function2a8460@Obj2a8460@@SAPEAVNiFloatInterpolator@@PEAVTESFile@@AEAI_NM@Z
#include "Obj2a8460.h"

// Drop an animated default pair before byte swapping. Static tracks keep the first key.
// As in the original, assume a complete read, at least one key for static tracks,
// valid finite floats, successful pool or heap allocation and counts that fit
// the unsigned read size and pool arithmetic. Pool access must be serialized.
NiFloatInterpolator* Obj2a8460::Function2a8460(TESFile* file, unsigned& count, bool animated, float fallback)
{
    AutoScrapBuffer scratch(sizeof(NiLinFloatKey) * count, kScratchAlignment);
    Read2a8460(file, scratch.QPtr(), sizeof(NiLinFloatKey) * count);
    auto values = static_cast<const Pair2a8460*>(scratch.QPtr());
    if (animated) {
        if (count == 2) {
            if (values[0].Value() == fallback && values[1].Value() == fallback) {
                count = 0;
            }
        }
    } else {
        count = 1;
    }
    NiFloatInterpolator* result = nullptr;
    if (count) {
        NiLinFloatKey* keys;
        if (g_usedKeys31a5808 + count > 6302) {
            keys = new NiLinFloatKey[count];
        } else {
            keys = g_floatKeys_31cf0e0 + g_usedKeys31a5808;
            g_usedKeys31a5808 += count;
        }
        Function10c240(keys, sizeof(NiLinFloatKey) * count, scratch.QPtr(), sizeof(NiLinFloatKey) * count);
        if (file->isBigEndian) {
            auto bytes = reinterpret_cast<unsigned char*>(keys);
            for (unsigned i = 0; i < sizeof(NiLinFloatKey) * count / sizeof(unsigned long); ++i) {
                unsigned long word;
                std::memcpy(&word, bytes + i * sizeof(word), sizeof(word));
                // Convert each serialized float from big endian.
                word = _byteswap_ulong(word);
                std::memcpy(bytes + i * sizeof(word), &word, sizeof(word));
            }
        }
        NiFloatData* data;
        if (g_usedData31a5800 >= 3962) {
            data = new NiFloatData;
        } else {
            data = &g_data31a5b20[g_usedData31a5800];
            data->IncRefCount();
            ++g_usedData31a5800;
        }
        Replace2a8460(data, keys, count, 1);
        result = new NiFloatInterpolator(data);
    }
    return result;
}

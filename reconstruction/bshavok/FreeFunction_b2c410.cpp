// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names and Fallout 4 sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2c410 hkbBindClipNames
// Adapted bodies: none.
#include "FreeFunction_b2c410.h"

// Look up each clip by the final part of its animation path.
void hkbBindClipNames(const hkbCharacterStringData* a_list, hkbNode* a_root)
{
    // The shared map stores pointer-sized values. Here each value is a signed index, with -1 for missing names.
    NameMapaaa600 lookup{ AllocatorTagaaa600() };
    if (a_list) {
        const int count = a_list->animationNames._size;
        for (int i = 0; i < count; ++i) {
            const char* key = Ownerb2d8b0::Functionb2d8b0(TextAddress(a_list->animationNames._data[i]));
            lookup.Insert(key, reinterpret_cast<void*>(i));
        }
    }

    hkHeapArray<hkbClipGenerator*> clips;
    FindNodes_aefb90(&g_class325cf30, a_root, nullptr, 2, &clips);
    const int count = clips._size;
    for (int i = 0; i < count; ++i) {
        hkbClipGenerator* clip = clips._data[i];
        constexpr int kSeparator = 0x5C;  // backslash
        StringBuf_b2c7a0 name(hkString::strRchr(TextAddress(clip->animationName), kSeparator));
        if (name.size == 1) {
            name.Set(TextAddress(clip->animationName));
        } else {
            name.ToLower();
        }
        const auto index = reinterpret_cast<std::intptr_t>(lookup.Find(name.data, reinterpret_cast<void*>(-1)));
        clip->animationBindingIndex = static_cast<std::uint16_t>(index);
    }
    clips.ClearAndDeallocate();
}

// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2aeb0 hkSerializeUtil::Load
// CI hash: 0xc2aeb0 ?Load@hkSerializeUtil@@SAPEAXPEBXPEAX1ULoadOptions@@@Z
// Adapted bodies: none
#include "hkSerializeUtil_c2aeb0.h"

// Loads from a source through a stream of its own.
void* hkSerializeUtil::Load(const void* a_source, void* a_unk2, void* a_unk3, LoadOptions a_options)
{
    return LoadFromReader(hkIstream(a_source).reader, a_unk2, a_unk3, a_options);
}

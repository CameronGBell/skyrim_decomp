// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations and sibling-informed layouts through NiBezRotKey_f8f900.h).
// Code origin: reconstruction from the pinned image listing; the three setting reads repeat the matched 0xf95e50 (reconstruction/gamebryo/nianimation/NiBezRotKey_f8f900.cpp) and the array allocation that of reconstruction/gamebryo/nianimation/NiAnimationKey.h, and the whole follows 0xf93e40 (NiTCBFloatKey_f93e40.cpp).
// Adapted bodies: the setting reads, from 0xf95e50 (reconstruction/gamebryo/nianimation/NiBezRotKey_f8f900.cpp); operator new[], from reconstruction/gamebryo/nianimation/NiAnimationKey.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf95cd0 NiTCBRotKey_f95cd0::CreateFromStream
// CI hash: 0xf95cd0 ?CreateFromStream@NiTCBRotKey_f95cd0@@SAPEAVNiAnimationKey@@AEAVNiStream@@I@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiTCBRotKey_f95cd0.h"

// Makes an array of rotation keys and loads each one, with its tension, continuity and bias, from the stream.
NiAnimationKey* NiTCBRotKey_f95cd0::CreateFromStream(NiStream& a_stream, std::uint32_t a_count)
{
    NiTCBRotKey_f95cd0* keys = new NiTCBRotKey_f95cd0[a_count];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        keys[i].NiRotKey::LoadBinary(a_stream);
        NiStreamValue::Read(a_stream.iStr, keys[i].m_fTension);
        NiStreamValue::Read(a_stream.iStr, keys[i].m_fContinuity);
        NiStreamValue::Read(a_stream.iStr, keys[i].m_fBias);
    }
    return keys;
}

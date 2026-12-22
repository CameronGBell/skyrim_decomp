// Source exposure: mixed (sibling source body, through a matched unit; sibling symbol-file names; the pinned image listing; community headers).
// Code origin: adapted (WriteValue); the rest is an original reconstruction from the pinned image listing; the form follows the matched 0xf162a0 (reconstruction/gamebryo/nimain/NiSpotLight_f162a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf94180 NiTCBFloatKey::SaveBinary
// CI hash: 0xf94180 ?SaveBinary@NiTCBFloatKey@@SAXAEAVNiStream@@PEAV1@@Z
// 0xf94d60 NiTCBPosKey::SaveBinary
// CI hash: 0xf94d60 ?SaveBinary@NiTCBPosKey@@SAXAEAVNiStream@@PEAV1@@Z
// 0xf96010 NiTCBRotKey::SaveBinary
// CI hash: 0xf96010 ?SaveBinary@NiTCBRotKey@@SAXAEAVNiStream@@PEAV1@@Z
// Adapted bodies: WriteValue, from the sibling body cited in the header (CC0-1.0).
#include "NiTCBFloatKey_f94180.h"

// Writes the base key, then the three settings.
void NiTCBFloatKey::SaveBinary(NiStream& a_stream, NiTCBFloatKey* a_key)
{
    NiFloatKey::SaveBinary(a_stream, a_key);
    WriteValue(a_stream.oStr, a_key->m_fTension);
    WriteValue(a_stream.oStr, a_key->m_fContinuity);
    WriteValue(a_stream.oStr, a_key->m_fBias);
}

// Writes the base key, then the three settings.
void NiTCBPosKey::SaveBinary(NiStream& a_stream, NiTCBPosKey* a_key)
{
    NiPosKey::SaveBinary(a_stream, a_key);
    WriteValue(a_stream.oStr, a_key->m_fTension);
    WriteValue(a_stream.oStr, a_key->m_fContinuity);
    WriteValue(a_stream.oStr, a_key->m_fBias);
}

// Writes the base key, then the three settings.
void NiTCBRotKey::SaveBinary(NiStream& a_stream, NiTCBRotKey* a_key)
{
    NiRotKey::SaveBinary(a_stream, a_key);
    WriteValue(a_stream.oStr, a_key->m_fTension);
    WriteValue(a_stream.oStr, a_key->m_fContinuity);
    WriteValue(a_stream.oStr, a_key->m_fBias);
}

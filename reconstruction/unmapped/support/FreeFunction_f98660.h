// Source exposure: mixed (pinned image listing; 2013 symbol map names; FO4 PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: bodies written from the pinned image listing, on the stream class and its value helpers of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// LoadNiTextKey, SaveNiTextKey: SYMBOLS(tesv-2013-map); they stand for NiTextKey::LoadBinary and NiTextKey::SaveBinary
// NiTextKey: SYMBOLS(fo4-pdb); declared in the included NiTextKey_f98580.h
// a_key, a_stream: GUESS(low)
#pragma once

#include <cstddef>

#include "../../gamebryo/nimain/NiStream_f06bd0.h"
#include "../../gamebryo/nimain/NiTextKey_f98580.h"

static_assert(offsetof(NiTextKey, m_kText) == 0x8, "NiTextKey::m_kText offset");

// NiTextKey's members LoadBinary and SaveBinary. They are free functions here because the merged declaration of NiTextKey does not have them yet.
void LoadNiTextKey(NiTextKey& a_key, NiStream& a_stream);  // compared: 0xf98660
void SaveNiTextKey(NiTextKey& a_key, NiStream& a_stream);  // compared: 0xf986d0

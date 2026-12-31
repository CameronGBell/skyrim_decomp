// Source exposure: mixed (fo4-private sibling, community declarations, executable RTTI).
// Names and signatures are provisional.
// Origin: original reconstruction from target and anonymous sibling, community declarations.
// ExtraLevCreaModifier::GetMultiplier: SIBLING(fo4-private@1b765c70, author-permission); adapted lookup; target uses a member rather than the sibling parameter.
// Sibling source: fo4-private@1b765c70 src/Shared/ExtraData/ExtraDataObjects.cpp:725
// ExtraLevCreaModifier, Setting: COMMUNITY(Ryan-rsm-McKenzie/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations from include/RE/E/ExtraLevCreaModifier.h and include/RE/S/Setting.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
#pragma once
#include <cstdint>
#include "BSExtraData.h"
enum class LEV_CREA_MODIFIER : std::int32_t { kEasy, kMedium, kHard, kVeryHard, kNone };
class Setting { public: virtual ~Setting(); union Data { bool b; float f; std::int32_t i; char* s; std::uint32_t u; } data; char* name; };
extern Setting* pLevCreaModMult[4];
class ExtraLevCreaModifier : public BSExtraData { public: float GetMultiplier() const; LEV_CREA_MODIFIER modifier; };

// Origin: declarations adapted from CommonLibSSE-NG b93280e, MIT; body original reconstruction.
// Source exposure: mixed (local binary analysis and pinned public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier, strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/niparticle/NiPSysModifier.h
// CopyMembers, CopyBase: GUESS(low)
#pragma once
#include "../niparticle/NiPSysModifier.h"
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/niparticle/NiPSysModifier.h
// NiExtraData, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyBase: GUESS(low)
class NiExtraData : public NiObject { public: const char* name; };
class BSWindModifier : public NiPSysModifier {
public:
    void CopyMembers(BSWindModifier* a_dest);
    float strength;
};
void CopyBase(NiPSysModifier* a_source, NiPSysModifier* a_dest);

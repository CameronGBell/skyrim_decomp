// Source exposure: mixed (community declarations; pinned-image observations; sibling symbol facts).
// Code origin: original stand-in declarations with labelled names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject::IsEqual, NiPSysModifier::IsEqual: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/niparticle/NiPSysModifier.h
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/niparticle/NiPSysModifier.h
// NiPSysFieldModifier, NiPSysFieldModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pkFieldObj, m_fMagnitude, m_fAttenuation, m_bUseMaxDistance, m_fMaxDistance: SYMBOLS(fo4-pdb)
// unknown41, field offsets: STANDIN OBSERVED
#pragma once
#include <cstdint>
#include "NiPSysModifier.h"
class NiPSysFieldModifier : public NiPSysModifier {
public:
    bool IsEqual(NiObject* object) override;
    NiObject* m_pkFieldObj;
    float m_fMagnitude;
    float m_fAttenuation;
    bool m_bUseMaxDistance;
    std::uint8_t unknown41[3];
    float m_fMaxDistance;
};

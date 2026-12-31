// Source exposure: mixed (pinned-image observations; community and sibling symbol declarations).
// Code origin: original; partial declarations from labelled naming sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoundUpdateModifier, NiPSysBoundUpdateModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiPSysModifier::SaveBinary: STANDIN SYMBOLS(tesv-2013-map)
// NiPSysBoundUpdateModifier::SaveBinary, m_sUpdateSkip: SYMBOLS(fo4-pdb)
// NiBinaryStream, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// read, write: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names in the draft of this unit
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    void SaveBinary(NiStream& stream);
    std::int16_t m_sUpdateSkip;
};

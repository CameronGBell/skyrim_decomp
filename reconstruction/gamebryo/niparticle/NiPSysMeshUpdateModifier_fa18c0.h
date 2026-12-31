// Source exposure: mixed (pinned-image observations, community declarations, CrashLogger PDB names and the Fallout 4 sibling symbol file).
// Code origin: original; pinned-image observations and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_kMeshes: SYMBOLS(fo4-pdb)
// MeshArray, unknown18, data, capacity, size, effectiveSize, growBy: STANDIN GUESS(low)
// NiPSysModifier::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once
#include "../nimain/NiObject.h"
#include "../../bscore/BSFixedString.h"
#include <cstdint>
class NiPSysModifier : public NiObject {
public:
    bool RegisterStreamables(NiStream& stream);
    BSFixedString name;
    std::uint8_t unknown18[0x18];
};
struct MeshArray {
    virtual ~MeshArray();
    NiObject** data;
    std::uint16_t capacity;
    std::uint16_t size;
    std::uint16_t effectiveSize;
    std::uint16_t growBy;
};
class NiPSysMeshUpdateModifier : public NiPSysModifier {
public:
    bool RegisterStreamables(NiStream& stream);
    MeshArray m_kMeshes;
};

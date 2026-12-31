// Source exposure: mixed (local binary analysis, FNV sibling, community declarations, executable RTTI, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing for SetUpDependencies; IsTransformValueSupported synthesized from the bounded const-return leaf template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. IsTransformValueSupported is synthesized from the bounded leaf template; SetUpDependencies is an original reconstruction from the listed calls.
// NiLookAtInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// unknown08, unknown30: GUESS(low); padding around the two members
// SetUpDependencies: CRASHLOGGER_PDB(59818@2026.10.24)
// emptyLookAtName, lookAt, targetName: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); shape and names
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSFixedString.h
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::Copy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the names this unit was drafted with; declared in the included bscore/BSFixedString.h, which names its own source
// name: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name this unit was drafted with; declared in the included gamebryo/nimain/NiAVObject.h, which names its own source
#pragma once
#include <cstdint>
#include "../nimain/NiAVObject.h"

extern const BSFixedString emptyLookAtName;

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiLookAtInterpolator
{
public:
    virtual std::uint8_t IsTransformValueSupported() const;
    bool SetUpDependencies();

    std::uint8_t unknown08[0x18];  // 08
    NiAVObject* lookAt;            // 20
    BSFixedString targetName;      // 28
    std::uint8_t unknown30[0x38];  // 30
};

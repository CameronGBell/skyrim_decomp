// Source exposure: mixed (community declarations and CrashLogger PDB names from the shader effect, sibling names through ModelHandle_5e0220.h, and the pinned image listing).
// Code origin: shared declarations and the handle destructor from skyrim_shared/tempeffects/ShaderReferenceEffect_5e0220.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_e_f4.cpp:742 resembles ModelHandle::~ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSModelDB, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RequestModel2: CRASHLOGGER_PDB(59818@2026.10.24); the calls in 0x5e0220 and 0x4b7ee0 both bind to 0xfc8fe0. Qualifying ArgsType changes the external name, not either caller's symbol.
// Callee20c650: declared in unmapped/support/Owner21eab0_21eab0.h; releases the entry as in FreeFunction_20c650.cpp
// a_path, a_handle, a_args: GUESS(low)
// ModelHandle, entry: from ModelHandle_5e0220.h, labelled there
#pragma once

#include <cstdint>
#include "ModelHandle_5e0220.h"
#include "../unmapped/support/Owner21eab0_21eab0.h"

namespace BSModelDB
{
    struct ArgsType
    {
        std::uint32_t LODmult = 0;
        std::uint32_t texLoadLevel = 3;
        bool unk8 = true;
        bool unk9 = false;
        bool unkA = true;
        bool postProcess = true;
    };
    static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
}

// Give the model back. The release function accepts a null entry.
inline ModelHandle::~ModelHandle() { Callee20c650(entry); }

std::int32_t RequestModel2(const char* a_path, ModelHandle& a_handle, const BSModelDB::ArgsType& a_args);  // callee at 0xfc8fe0

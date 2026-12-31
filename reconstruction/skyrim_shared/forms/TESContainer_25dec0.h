// Source exposure: mixed (FNV sibling, through the merged skyrim_shared/forms/TESContainer_1e0450.h; community declarations; merged units of this project: the included headers and skyrim_shared/forms/TESContainer_1e0450.h; the pinned image listing).
// Code origin: ContainerItemExtra follows skyrim_shared/forms/TESContainer_1e0450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ContainerItemExtra::operator new, from the merged skyrim_shared/forms/TESContainer_1e0450.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:175 resembles ContainerItemExtra::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ContainerItemExtra, owner, conditional, global, rank, healthMult, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra::Load, g_lastContainerObject31a5438: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESContainer_1e0610.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

class TESForm;
class TESGlobal;

struct ContainerItemExtra
{
    union Conditional
    {
        TESGlobal*   global;
        std::int32_t rank;
    };

    ContainerItemExtra();       // callee at 0x155d10
    void Load(TESFile* a_mod);  // callee at 0x155d30

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*    owner;        // 00
    Conditional conditional;  // 08
    float       healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// The entry read last; the owner data that follows it in the file belongs to it.
extern ContainerObject* g_lastContainerObject31a5438;

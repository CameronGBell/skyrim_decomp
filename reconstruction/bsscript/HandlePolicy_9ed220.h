// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and names from the 2013 linker map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, HandlePolicy: EXE_RTTI; the virtual table that the destructor installs belongs to this class
// IObjectHandlePolicy: from bsscript/IObjectHandlePolicy.h, labelled there
// BSTScatterTableBase, BSTScatterTableBase::~BSTScatterTableBase, KillTable, Key9ecb00, Value9ecb00, VMHandle: from the included headers, labelled there
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
// lock, first, second: GUESS(low); as in the merged bsscript/HandlePolicy_9ba710.h, which declares the tables with another template
// unk10, unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bsscript/IObjectHandlePolicy.h"
#include "bsscript/Key9ecb00.h"

template <>
inline BSTScatterTableBase<Key9ecb00, Value9ecb00>::~BSTScatterTableBase()
{
    KillTable();  // callee at 0x9ecb00
}

template <>
inline BSTScatterTableBase<VMHandle, bool>::~BSTScatterTableBase()
{
    KillTable();  // callee at 0x9bb380
}

namespace SkyrimScript
{
    // Turns forms and aliases into handles for scripts and back. Partial view.
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;  // compared: 0x9ed220

        BSSpinLock                                  lock;    // 08
        std::uint64_t                               unk10;   // 10
        BSTScatterTableBase<Key9ecb00, Value9ecb00> first;   // 18
        std::uint64_t                               unk40;   // 40
        BSTScatterTableBase<VMHandle, bool>         second;  // 48
    };
    static_assert(offsetof(HandlePolicy, first) == 0x18, "first offset");
    static_assert(offsetof(HandlePolicy, second) == 0x48, "second offset");
}

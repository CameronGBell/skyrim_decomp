// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSitSleepExecState: EXE_RTTI
// unk08, unk10, unk18, unk20: GUESS(low); unk18 is a counted pointer, because the class destructor gives one count of it back
// CountedObject: STANDIN GUESS(low); only the release is declared
// DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiPointer.h"

// What the counted pointer refers to; its class is not known.
class CountedObject
{
public:
    void DecRefCount();
};

// The running state of a sit or sleep procedure. The two bases it has in the type information are left out; members at 08 to 18 may belong to one.
class BGSProcedureSitSleepExecState
{
public:
    BGSProcedureSitSleepExecState();
    virtual ~BGSProcedureSitSleepExecState();

    std::uint64_t            unk08;  // 08
    std::uint64_t            unk10;  // 10
    NiPointer<CountedObject> unk18;  // 18
    bool                     unk20;  // 20
};

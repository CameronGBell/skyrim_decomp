// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName: EXE_RTTI
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BaseFormComponent.h
// BSFixedString, fullName, CopyComponent, GetFullNameLength, GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// kFullNameContext, chars, BSFixedString::operator=: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../declarations/BaseFormComponent.h"

class BSFixedString
{
public:
    // Replaces the held string with a copy of another one.
    void Copy(const BSFixedString* other);
    BSFixedString& operator=(const BSFixedString& other)
    {
        Copy(&other);
        return *this;
    }

    const char* chars;
};

// Allocation context that copied name strings are created under.
constexpr std::uint32_t kFullNameContext = 0x65;

class TESFullName : public BaseFormComponent
{
public:
    void CopyComponent(BaseFormComponent* source) override;  // compared: 0x1e82d0
    virtual std::uint32_t GetFullNameLength() const;
    virtual const char* GetFullName() const;

    // 08
    BSFixedString fullName;
};
static_assert(offsetof(TESFullName, fullName) == 0x8, "name string follows the vtable pointer");

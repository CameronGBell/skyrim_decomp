// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture: EXE_RTTI
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BaseFormComponent.h
// BSFixedString, textureName, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// kTextureContext, chars, BSFixedString::operator=: GUESS(low)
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

// Allocation context that copied texture path strings are created under.
constexpr std::uint32_t kTextureContext = 0x65;

class TESTexture : public BaseFormComponent
{
public:
    void CopyComponent(BaseFormComponent* source) override;  // compared: 0x1f2b30

    // 08
    BSFixedString textureName;
};
static_assert(offsetof(TESTexture, textureName) == 0x8, "texture string follows the vtable pointer");

// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxStaticTextCharacter::GetSubString: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::StaticTextSnapshotData::GetSubString
// GFxStaticTextCharacter: STANDIN GUESS(low)
// GFxStaticTextCharacter::GetText, GFxStaticTextDecodeUtf8, GFxStaticTextStringAppend, kHeapTypeMask, unk00, text, start, end, includeNewlines: GUESS(low)
// GString: from GString.h, labelled there; its destructor is not declared there and is not reached here
// Adapted bodies: none
#pragma once

#include "GString.h"

// Reads the next character and moves the cursor behind it; 0 at the end of the text.
std::uint32_t GFxStaticTextDecodeUtf8(const char** cursor);
void GFxStaticTextStringAppend(GString* out, std::uint32_t codePoint);

class GFxStaticTextCharacter {
public:
    // The two low bits of a string's pointer say which heap its text comes from.
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    GString GetSubString(std::size_t start, std::size_t end, bool includeNewlines) const;  // compared: 0xe095a0

    const char* GetText() const
    {
        const std::uintptr_t tagged = reinterpret_cast<std::uintptr_t>(text.pData);
        return reinterpret_cast<const GString::DataDesc*>(tagged & ~kHeapTypeMask)->data;
    }

    std::uint8_t unk00[0x18];  // 00
    GString      text;         // 18
};
static_assert(offsetof(GFxStaticTextCharacter, text) == 0x18, "text sits at 0x18");

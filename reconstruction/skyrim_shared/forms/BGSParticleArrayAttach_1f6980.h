// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; the executable's run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_1_f4.cpp:357 (BGSParticleArrayAttach::Init)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_2_f4.cpp:308 (the function that splits a text)
// BGSParticleArrayAttach, BSAttachTechniques::BSAttachTechnique: EXE_RTTI
// Init, BSFixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttachTechniqueInput: EXE_RTTI
// TechniqueSlot01, Func2: from the merged BGSParticleArrayAttach_1f6930.h, labelled there; Init is TechniqueSlot03 there
// BSTArray, PushBack, Clear: from bscore/BSTArray_301750.h, labelled there
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// a_string, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, data: from bsmain/Setting_116fda0.h, labelled there
// g_sParticleArrayAttachExcludeList2079180: OBSERVED; the name of the setting stands in the image
// g_targets21a3d88: GUESS(low); the name the merged unmapped/support/ListedItem_1f6af0.h gives this array; it holds pooled strings here
// g_emptyText1b58020: GUESS(low); the name the merged headers give this empty text
// ParseTokens: GUESS(low); after ParseTokens_159a6c0 of the merged unmapped/support/FreeFunction_159a6c0.h, the same function with a body of its own at 0x1f53b0
// Function1f57b0: GUESS(low); the name of the merged unmapped/support/FreeFunction_1f57b0.h, which takes the array and the string as stand-ins
// g_separators17fca00, a_text, a_separators, a_parts, a_keepEmptyParts, a_array, a_item, a_other, a_input: GUESS(low)
// length, buffer, copy, context, part: GUESS(low); locals
#pragma once

#include <cstdint>
#include <cstring>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_301750.h"
#include "bsmain/Setting_116fda0.h"

// RULE-EXCEPTION: R1, the merged bscore/BSFixedString.h declares BSFixedString without the move constructor that is needed here.
// A handle to a text in the game's string pool.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);     // callee at 0xeb0f90
    BSFixedString(BSFixedString&& a_other);  // callee at 0xeb1090
    ~BSFixedString();                        // callee at 0xeb1100

    const char* _data;  // 00
};

namespace BSAttachTechniques
{
    struct AttachTechniqueInput;

    // A way to attach a model to another one.
    class BSAttachTechnique
    {
    public:
        virtual ~BSAttachTechnique();                                 // 00
        virtual bool TechniqueSlot01(AttachTechniqueInput& a_input);  // 01
        virtual bool Func2(AttachTechniqueInput& a_input);            // 02
        virtual void Init();                                          // 03
    };
}

// Attaches particle arrays to a model.
class BGSParticleArrayAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    void Init() override;  // 03, compared: 0x1f6980
};

extern Setting                 g_sParticleArrayAttachExcludeList2079180;  // data at 0x2079180
extern BSTArray<BSFixedString> g_targets21a3d88;                          // data at 0x21a3d88
extern const char              g_separators17fca00[];                     // rva: 0x17fca00
extern const char              g_emptyText1b58020[];                      // rva: 0x1b58020

// Appends a string that is given up by its holder; returns its index.
std::uint32_t Function1f57b0(BSTArray<BSFixedString>& a_array, BSFixedString&& a_item);  // callee at 0x1f57b0

// Cuts a text at every separator and puts the parts in the array. Empty parts, between two separators or at an end, are left out unless asked for.
inline void ParseTokens(const char* a_text, const char* a_separators, BSTArray<BSFixedString>& a_parts, bool a_keepEmptyParts)
{
    const std::uint32_t length = static_cast<std::uint32_t>(std::strlen(a_text)) + 1;
    AutoScrapBuffer     buffer(length, kScratchAlignment);
    char* const         copy = static_cast<char*>(buffer.QPtr());
    strcpy_s(copy, length, a_text);
    a_parts.Clear(true);
    if (a_keepEmptyParts && length > 1 && *a_text == *a_separators) {
        Function1f57b0(a_parts, BSFixedString(g_emptyText1b58020));
    }
    char* context = nullptr;
    for (char* part = strtok_s(copy, a_separators, &context); part; part = strtok_s(nullptr, a_separators, &context)) {
        a_parts.PushBack(BSFixedString(part));
        if (a_keepEmptyParts) {
            while (*context && std::strchr(a_separators, *context)) {
                *context = 0;
                a_parts.PushBack(BSFixedString(context));
                ++context;
            }
        }
    }
    if (a_keepEmptyParts && length > 1 && std::strchr(a_separators, a_text[length - 2])) {
        Function1f57b0(a_parts, BSFixedString(g_emptyText1b58020));
    }
}

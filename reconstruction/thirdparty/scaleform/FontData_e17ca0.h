// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Font, Ascent, Descent, Leading, Flags, FontData, FF_NotResolved, Name, pTGData, Glyphs, CodeTable, AdvanceTable, KerningPairs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TextureGlyphData, ShapeDataBase, AdvanceEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_fontFlags, a_name: GUESS(low); the names of the sibling with the prefix used here
// GRefCountImplCore, GRefCountImpl, GPtr, GArrayData: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// CopyText, a_destination, a_size, a_source: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

// The measures and the style that every font has.
class Font : public GRefCountImplCore
{
public:
    explicit Font(std::uint32_t a_fontFlags) : Ascent(0.0f), Descent(0.0f), Leading(0.0f), Flags(a_fontFlags) {}
    ~Font() override;

    float         Ascent;   // 10
    float         Descent;  // 14
    float         Leading;  // 18
    std::uint32_t Flags;    // 1C
};
static_assert(sizeof(Font) == 0x20, "Font size");

// The glyphs of a font packed into pictures.
class TextureGlyphData : public GRefCountImpl
{
};

class ShapeDataBase;
struct AdvanceEntry;

// A font read from a movie file.
class FontData : public Font
{
public:
    static constexpr std::uint32_t FF_NotResolved = 0x2000;

    FontData(const char* a_name, std::uint32_t a_fontFlags);  // compared: 0xe17ca0
    ~FontData() override;

    char*                        Name;          // 20
    GPtr<TextureGlyphData>       pTGData;       // 28
    GArrayData<ShapeDataBase*>   Glyphs;     // 30
    void*                        CodeTable;     // 48
    GArrayData<AdvanceEntry>     AdvanceTable;  // 50
    void*                        KerningPairs;  // 68
};
static_assert(offsetof(FontData, CodeTable) == 0x48, "FontData::CodeTable offset");
static_assert(sizeof(FontData) == 0x70, "FontData size");

// Copies a text into room of the given size; the game's own entry to the library function.
int CopyText(char* a_destination, std::size_t a_size, const char* a_source);  // external: 0x15a9870

// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxTranslator, wwMode, OnWordWrapping: CRASHLOGGER_PDB(59818@2026.10.24)
// WordWrapHelper, FindWordWrapPos, WordWrappingType, WWT_Default, WWT_Asian, WWT_Prohibition, WWT_NoHangulWrap, WWT_Hyphenation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LineFormatDesc, pParaText, ParaTextLen, pWidths, LineStartPos, NumCharsInLine, VisibleRectWidth, CurrentLineWidth, LineWidthBeforeWordWrap, DashSymbolWidth, Alignment, ProposedWordWrapPoint, UseHyphenation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_wwMode, a_wordWrapPos, a_paraText, a_paraLen, a_lineStartPos, a_lineLen, apDesc: GUESS(low); names chosen here
// GFxState: from GFxState_e6d820.h, labelled there
// GetCaps, Translate, TranslateInfo, a_translateInfo: as in the merged bsscaleform/BSScaleformTranslator_117f070.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxState_e6d820.h"

// Finds where a line may be broken; partial view.
class WordWrapHelper
{
public:
    static std::size_t FindWordWrapPos(std::uint32_t a_wwMode, std::size_t a_wordWrapPos, const wchar_t* a_paraText,
        std::size_t a_paraLen, std::size_t a_lineStartPos, std::size_t a_lineLen);  // callee at 0xe6ced0
};

// The translation of the texts of a movie, with its choice of where lines break; partial view.
class GFxTranslator : public GFxState
{
public:
    enum WordWrappingType
    {
        WWT_Default = 0,
        WWT_Asian = 1,
        WWT_Prohibition = 2,
        WWT_NoHangulWrap = 4,
        WWT_Hyphenation = 8
    };

    // The line that is being formatted.
    struct LineFormatDesc
    {
        const wchar_t* pParaText;                // 00
        std::size_t    ParaTextLen;              // 08
        const float*   pWidths;                  // 10
        std::size_t    LineStartPos;             // 18
        std::size_t    NumCharsInLine;           // 20
        float          VisibleRectWidth;         // 28
        float          CurrentLineWidth;         // 2C
        float          LineWidthBeforeWordWrap;  // 30
        float          DashSymbolWidth;          // 34
        std::uint8_t   Alignment;                // 38
        std::size_t    ProposedWordWrapPoint;    // 40
        bool           UseHyphenation;           // 48
    };
    static_assert(offsetof(LineFormatDesc, ProposedWordWrapPoint) == 0x40, "LineFormatDesc::ProposedWordWrapPoint offset");

    class TranslateInfo;

    ~GFxTranslator() override;                               // 00
    virtual std::uint32_t GetCaps() const;                   // 01
    virtual void Translate(TranslateInfo* a_translateInfo);  // 02
    virtual bool OnWordWrapping(LineFormatDesc* apDesc);     // 03; compared: 0xdf60b0

    std::uint32_t wwMode;       // 18
};
static_assert(offsetof(GFxTranslator, wwMode) == 0x18, "GFxTranslator::wwMode offset");

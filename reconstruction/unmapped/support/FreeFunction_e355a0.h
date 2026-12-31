// Source exposure: mixed (the pinned image listing; paragraph and token declarations from the project).
// Code origin: original display handling with token parsing adapted from FreeFunction_e36170.
// SPDX-License-Identifier: CC0-1.0
// SetParagraphDisplay_e355a0, ReadDisplay_e355a0, ParagraphDisplay_e355a0, kInline, kBlock, kNone, kDisplayShift, kDisplayBits, kHasDisplay: GUESS(low)
// g_text1a3ecf4, g_text1a3ecfc, a_paragraphs, a_tokens, a_word, a_display, index, token, value, display, i: GUESS(low)
// StyledParagraphse36170, ParagraphStylee36170, presentMask: from unmapped/support/FreeFunction_e36170.h, labelled there
// StyleTokense35bf0, StyleTexte35bf0, kSkippedLeadingToken, IsPlainOrQuotedText, EqualsIgnoringCase: from unmapped/support/StyleTexte35bf0.h, labelled there
// g_text1a2b404: from unmapped/support/FreeFunction_e364b0.h, labelled there
#pragma once

#include "unmapped/support/FreeFunction_e36170.h"
#include "unmapped/support/FreeFunction_e364b0.h"

extern const char g_text1a3ecf4[7];  // data at 0x1a3ecf4
extern const char g_text1a3ecfc[6];  // data at 0x1a3ecfc

enum class ParagraphDisplay_e355a0 : std::uint32_t
{
    kInline = 0,
    kBlock = 1,
    kNone = 2
};

inline void ReadDisplay_e355a0(const StyleTexte35bf0& a_word, ParagraphDisplay_e355a0& a_display);
void SetParagraphDisplay_e355a0(void*, StyledParagraphse36170* a_paragraphs, const StyleTokense35bf0* a_tokens);  // compared: 0xe355a0

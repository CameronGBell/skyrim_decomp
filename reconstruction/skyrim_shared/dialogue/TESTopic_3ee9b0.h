// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESForm, GetFormEditorID: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
// TESTopic, apTopic1, apTopic2, abUsePriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_uiJournalIndex, m_uiPriority, CompareTopics: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "skyrim_shared/forms/TESForm_3f2180.h"

// Something that a character can talk about. Partial view: the bases after the form stand among the unnamed bytes.
class TESTopic : public TESForm
{
public:
    std::uint8_t  unk20[0x14];              // 20
    std::uint32_t m_uiJournalIndex : 24;    // 34
    std::uint32_t m_uiPriority : 8;         // 37
};
static_assert(sizeof(TESTopic) == 0x38, "TESTopic size up to the priority");

// Whether the first topic belongs behind the second one: by priority if asked for, then by editor ID.
bool CompareTopics(const TESTopic* apTopic1, const TESTopic* apTopic2, bool abUsePriority);  // compared: 0x3ee9b0

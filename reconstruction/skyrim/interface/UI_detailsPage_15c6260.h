// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_credits: GUESS(low)
// UI_DialogYesNo::UI_DialogYesNo: EXE_RTTI; declared in UI_DialogYesNo.h, labelled there
// g_questionMark, g_notEnoughSpace, g_surePromptDownload: GUESS(low)
#pragma once

#include <cstdint>
#include <string>

#include "HostValue.h"
#include "UI_Manager.h"
#include "UI_detailsPage.h"

extern const char g_questionMark[];  // data at 0x1b58894, the end of a question
extern const char g_notEnoughSpace[];  // data at 0x1b58850, the key of the message
extern const char g_surePromptDownload[];  // data at 0x1b58878, the key of the question

// noinline: own body at 0x10d1b0; the image calls it out of line.
extern template std::string& std::string::assign(const char*, std::size_t);

// noinline: own body at 0x114530; the image calls it out of line.
extern template std::string& std::string::append(const char*, std::size_t);

extern std::uint64_t g_credits;  // data at 0x369aea0; guess: what the player can spend

// A question without its texts and buttons; the details page makes its dialogs here, others call the body at 0x15e85a0.
inline UI_DialogYesNo::UI_DialogYesNo() :
    message(nullptr),
    yes(nullptr),
    no(nullptr)
{
    kind = kQuestionKind;
}

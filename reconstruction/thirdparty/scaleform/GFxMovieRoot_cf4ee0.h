// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// WideStringHeader, WideStringManager, WideStringManager::CreateString, CharacterValue: GUESS(low) STANDIN
// GFxValueToASValue: GUESS(low); as in GFxMovieRoot_cf4800.h
// GetStringManager, CreateNode_d0a300, SetAsCharacterHandle_d0d620, node, globalContext, a_value, a_result, a_text, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GFxValue_9911b0.h"

// From the C runtime. Declared here without dllimport, which <cstdlib> would add.
extern "C" int __cdecl mbstowcs_s(std::size_t* a_converted, wchar_t* a_buffer, std::size_t a_size, const char* a_source, std::size_t a_count);

// What stands before the characters of a wide text that a movie keeps.
struct WideStringHeader
{
    std::uint64_t  unk00[2];  // 00
    GASStringNode* node;      // 10, the same text as a script string
};
static_assert(sizeof(WideStringHeader) == 0x18, "WideStringHeader size");

// The string manager with the step that takes wide characters.
class WideStringManager : public GASStringManager
{
public:
    GASStringNode* CreateNode_d0a300(const wchar_t* a_text);

    using GASStringManager::CreateString;
    ASConstString CreateString(const wchar_t* a_text) { return ASConstString(CreateNode_d0a300(a_text)); }
};

// A script value with the step that makes it stand for a character on the stage.
class CharacterValue : public GASValue
{
public:
    void SetAsCharacterHandle_d0d620(void* a_handle);
};

// The top of a movie. Partial view.
class GFxMovieRoot
{
public:
    // Turns a value of the game into a value for scripts.
    void GFxValueToASValue(const GFxValue& a_value, GASValue* a_result);  // compared: 0xcf4ee0

    WideStringManager* GetStringManager() const { return static_cast<WideStringManager*>(globalContext->stringManager); }

    std::uint64_t     unk0000[1172];  // 0000
    GASGlobalContext* globalContext;  // 24A0
};
static_assert(offsetof(GFxMovieRoot, globalContext) == 0x24A0, "GFxMovieRoot::globalContext offset");

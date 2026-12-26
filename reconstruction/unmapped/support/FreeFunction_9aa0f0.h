// Source exposure: mixed (community declarations; the pinned image listing). Includes skyrim/interface/GFxValue_9a8880.h; declarations of leaves/ScriptParseCommands_01.h and bsmain/SettingT_c3a80.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// FxDelegateArgs, FxDelegateHandler, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs::responseID, FxDelegateArgs::handler, FxDelegateArgs::movie, FxDelegateArgs::args, FxDelegateArgs::numArgs: GUESS(low)
// GFxValue, GetElement, IsArray, SetMember: from skyrim/interface/GFxValue_9a8880.h, labelled there
// Object21a05b0, Object21a05b0::Function9844b0, Object21a05b0::Function9844c0: GUESS(low); names chosen here from the addresses
// g_object21a05b0: GUESS(low); the object the two callees are called on
// g_f_20d0348: GUESS(low); the name the merged leaves/ScriptParseCommands_01.h gives this value
// g_defaultValue_18a6e54: GUESS(low); the name the merged bsmain/SettingT_c3a80.h gives this value
// g_setting_2077c00, g_setting_2077c18, g_setting_2077c30, g_setting_20793b8, g_setting_20793d0, g_setting_20793e8, g_setting_20bc7f0, g_setting_20bc808, g_setting_20bc820, g_setting_20bc838, g_setting_20bc850, g_setting_20bc868, g_setting_20bc880, g_setting_20bc898, g_setting_20bc8b0, g_setting_20bc8c8, g_value34364e4: GUESS(low); values of settings, named by their addresses
// g_defaultValue_18a6e50, g_defaultValue_18a6e58, g_defaultValue_18a6e5c, g_defaultValue_18a6e60, g_defaultValue_18a6e64, g_defaultValue_18a6e68, g_defaultValue_18a6e6c, g_defaultValue_18a6e70, g_defaultValue_18a6e74: GUESS(low); default values of the settings, named by their addresses
// kText_1978594, kText_1989920, kText_1989928: GUESS(low); names of the members of a list entry
// Greater, Lesser, Normalize, NextEntry, a_entries, a_place, a_entry, place, a_first, a_second, a_value, a_min, a_max, Function9aa0f0, a_arguments, offset, entries, entry, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/GFxValue_9a8880.h"

class FxDelegateHandler;
class GFxMovieView;

// The arguments of a call from the movie to the game.
class FxDelegateArgs
{
public:
    GFxValue           responseID;  // 00
    FxDelegateHandler* handler;     // 18
    GFxMovieView*      movie;       // 20
    const GFxValue*    args;        // 28
    std::uint32_t      numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, args) == 0x28, "FxDelegateArgs::args offset");

// The object that answers for two of the options.
// NOTE: StaticDataReaders in unmapped/leaves/StaticDataReaders.h holds the same two callees as static readers of a word.
// The calls here pass an object and test a truth value, so here they are members of that object's class.
class Object21a05b0
{
public:
    bool Function9844b0();  // callee at 0x9844b0, declared only
    bool Function9844c0();  // callee at 0x9844c0, declared only
};

extern Object21a05b0* g_object21a05b0;

extern float g_f_20d0348;
extern float g_setting_2077c00;
extern float g_setting_2077c18;
extern float g_setting_2077c30;
extern float g_setting_20793b8;
extern float g_setting_20793d0;
extern float g_setting_20793e8;
extern float g_setting_20bc7f0;
extern float g_setting_20bc808;
extern float g_setting_20bc820;
extern float g_setting_20bc838;
extern float g_setting_20bc850;
extern float g_setting_20bc868;
extern float g_setting_20bc880;
extern float g_setting_20bc898;
extern float g_setting_20bc8b0;
extern bool g_setting_20bc8c8;
extern float g_value34364e4;

extern const float g_defaultValue_18a6e50;
extern const float g_defaultValue_18a6e54;
extern const float g_defaultValue_18a6e58;
extern const float g_defaultValue_18a6e5c;
extern const float g_defaultValue_18a6e60;
extern const float g_defaultValue_18a6e64;
extern const float g_defaultValue_18a6e68;
extern const float g_defaultValue_18a6e6c;
extern const float g_defaultValue_18a6e70;
extern const float g_defaultValue_18a6e74;

extern const char kText_1978594[];
extern const char kText_1989920[];
extern const char kText_1989928[];

// The greater of two numbers.
inline float Greater(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }

// The lesser of two numbers.
inline float Lesser(float a_first, float a_second) { return a_first < a_second ? a_first : a_second; }

// Where a setting lies between its least and its greatest value, limited to the range from 0 to 1.
inline float Normalize(float a_value, float a_min, float a_max)
{
    const float offset = a_value - a_min;
    return Lesser(Greater(offset / (a_max - a_min), 0.0f), 1.0f);
}

// Fetches the entry at the place in the list and moves the place on by one.
inline void NextEntry(const GFxValue& a_entries, std::uint32_t& a_place, GFxValue* a_entry)
{
    a_entries.GetElement(a_place++, a_entry);
}

void Function9aa0f0(const FxDelegateArgs& a_arguments);  // compared: 0x9aa0f0

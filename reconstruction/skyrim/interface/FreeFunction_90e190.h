// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; the sources of the included headers leaves/RecordUpdates.h, bscore/BSString.h and unmapped/support/Elementb46d0.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_o2_mbstarrayheap.cpp:10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:256 resembles IsEmpty (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_f4.cpp:214 resembles GetNextWord (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_5_o2.cpp:495 resembles Find (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_d_o2_mbstarrayheap.cpp:66 resembles FindMacro (found by the origin check after drafting; CC0-1.0)
// ProcessMacros, GetNextWord, Find, FindMacro, IsEmpty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_input, a_output, a_outputSize, a_delimiters, a_end, a_skipWhitespace, a_findCommands, a_array, a_value, a_functor, a_string: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the names with a prefix for the type
// count, previous, objectStart, statementStart, macro, line, end, argument, delimiter, length, index, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the names with a prefix for the type
// word, macroText, object, arguments, text, T, Value, Functor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the names with a prefix for the type
// GetText, a_word, a_name, a_start, a_macro, a_text, cursor, macroIndex, wordLength, i: GUESS(low)
// kMaxWordLength, kWordSize, kMaxArguments, kForEachRefLength, kNotFound: GUESS(low)
// g_wordDelimiters20ba870, g_textForEachRef1970bc8, g_textSemicolon1970bd4, g_textSpaceSemicolon1970bd8, g_textPercent17e0428, g_textCloseParen1b5a664: GUESS(low); data named after its use, with its address
// g_array_3256038: GUESS(low); the name that unmapped/support/Elementb46d0.cpp gives to the same array
// BSString, _data, BSTArray_ce0cb0: from bscore/BSString.h, bscore/BSTArray_ce0cb0.h, labelled there
// Elementb46d0, argumentCount, isCommand, lineCount, name: from unmapped/support/Elementb46d0.h, labelled there
// RecordUpdates: from leaves/RecordUpdates.h, labelled there
// IsWhitespace_ce7660: GUESS(low)
// Adapted bodies: ProcessMacros, GetNextWord, Find, FindMacro, IsEmpty, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_o2_mbstarrayheap.cpp:10 (CC0-1.0)
#pragma once

#include "../../bscore/BSString.h"
#include "../../leaves/RecordUpdates.h"
#include "../../unmapped/support/Elementb46d0.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

constexpr int           kMaxWordLength = 1023;
constexpr std::size_t   kWordSize = kMaxWordLength + 1;
constexpr int           kMaxArguments = 9;
constexpr std::size_t   kForEachRefLength = 11;
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

extern BSTArray_ce0cb0<Elementb46d0> g_array_3256038;  // data at 0x3256038; guess: the macros of the console

extern const char* g_wordDelimiters20ba870;        // data at 0x20ba870
extern const char  g_textForEachRef1970bc8[];      // data at 0x1970bc8
extern const char  g_textSemicolon1970bd4[];       // data at 0x1970bd4
extern const char  g_textSpaceSemicolon1970bd8[];  // data at 0x1970bd8
extern const char  g_textPercent17e0428[];         // data at 0x17e0428
extern const char  g_textCloseParen1b5a664[];      // data at 0x1b5a664

// The text of a string, or an empty one when the string has none.
inline const char* GetText(const BSString& a_string)
{
    // literal: OBSERVED; empty string
    return a_string._data ? a_string._data : "";
}

// True for a missing or empty text.
inline bool IsEmpty(const char* a_string)
{
    return !a_string || !*a_string;
}

// Copies the next word of the input, up to a delimiter or a_end, and moves the input past it. False when there is neither
// a delimiter nor any text.
inline bool GetNextWord(const char*& a_input, char* a_word, const char* a_delimiters, const char* a_end, bool a_skipWhitespace)
{
    while (a_skipWhitespace && RecordUpdates::IsWhitespace_ce7660(*a_input)) {
        ++a_input;
    }
    const char* delimiter = std::strpbrk(a_input, a_delimiters);
    if (a_end && (a_end < delimiter || !delimiter)) {
        delimiter = a_end;
    }
    int length = delimiter ? static_cast<int>(delimiter - a_input) : static_cast<int>(std::strlen(a_input));
    length = length > kMaxWordLength ? kMaxWordLength : (length < 0 ? 0 : length);
    const std::size_t wordLength = length;
    strncpy_s(a_word, wordLength + 1, a_input, wordLength);
    a_word[length] = 0;
    a_input = delimiter ? delimiter + 1 : a_input + wordLength;
    return delimiter || length > 0;
}

// The index of the first element from a_start on that the functor accepts for the value, or kNotFound.
template <class T, class Value, class Functor>
inline std::uint32_t Find(const BSTArray_ce0cb0<T>& a_array, const Value& a_value, std::uint32_t a_start, const Functor& a_functor)
{
    std::uint32_t       index = kNotFound;
    const std::uint32_t size = a_array.size;
    for (std::uint32_t i = a_start; i < size && index == kNotFound; ++i) {
        if (a_functor(static_cast<const T*>(a_array.data)[i], a_value)) {
            index = i;
        }
    }
    return index;
}

// The index of the macro of that name, ignoring case, or kNotFound. Commands are found only if a_findCommands is set.
inline std::uint32_t FindMacro(const char* a_name, bool a_findCommands)
{
    return Find(g_array_3256038, a_name, 0, [&a_findCommands](const Elementb46d0& a_macro, const char* a_text) -> bool {
        return (!a_findCommands && a_macro.isCommand) ?
            false :
            _stricmp(a_macro.isCommand ? GetText(a_macro.name) + 1 : GetText(a_macro.name), a_text) == 0;
    });
}

// guess: expands the macros of the console in the input into the output; returns how many it has expanded.
std::uint32_t ProcessMacros(const char* a_input, char* a_output, std::uint32_t a_outputSize);  // compared: 0x90e190

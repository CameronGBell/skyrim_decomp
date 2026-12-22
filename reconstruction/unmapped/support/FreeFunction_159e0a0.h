// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159e0a0, gLanguageCodes, kLanguageCodeCount, kUnknownLanguage: GUESS(low)
// Owner: none established; it reads only a table of language codes.
#pragma once

#include <cstdint>

// Entries in the language code table, the last one standing for an unknown language.
constexpr std::int32_t kLanguageCodeCount = 21;
constexpr std::int32_t kUnknownLanguage = kLanguageCodeCount - 1;

// The short language codes the game supports.
extern const char* const gLanguageCodes[kLanguageCodeCount];

// Returns the table index of a language code.
std::int32_t Function159e0a0(const char* a_code);  // compared: 0x159e0a0

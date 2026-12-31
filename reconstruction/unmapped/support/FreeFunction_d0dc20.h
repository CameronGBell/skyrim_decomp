// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Functiond0dc20, a_number, a_cursor, text, length, digits, sign, LowerAscii, a_char: GUESS(low); number conversion with an optional base prefix
// g_separators_d0dc20, g_octalDigits_d0dc20: GUESS(low); character sets passed to span checks
// strlen, strtoul, strcspn, strspn: OBSERVED; standard string operations
#pragma once

#include "FreeFunction_cfc330.h"

extern "C" std::size_t strlen(const char*);
extern "C" unsigned long strtoul(const char*, char**, int);
extern "C" std::size_t strcspn(const char*, const char*);
extern "C" std::size_t strspn(const char*, const char*);
extern const char g_separators_d0dc20[];
extern const char g_octalDigits_d0dc20[];

bool Functiond0dc20(double* a_number, char* a_cursor);

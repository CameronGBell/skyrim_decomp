// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations written for this unit.
// SPDX-License-Identifier: CC0-1.0
// Function_eacdb0: GUESS(low); copies a C string into a block from the matched allocation helper at 0xeac790
#pragma once

// Returns a heap copy of a string, or null for a null string.
char* Function_eacdb0(const char* a_string);

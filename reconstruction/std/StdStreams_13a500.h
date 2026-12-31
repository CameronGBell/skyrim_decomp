// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard stream classes
// SPDX-License-Identifier: CC0-1.0
// StdStreams_13a500: GUESS(low) STANDIN; the name of this group of functions
// Adapted bodies: none
#pragma once

#include <fstream>
#include <sstream>

// noinline: the game has this destructor of the standard library out of line at 0x13ab60, and the destructors of the two string streams call it there.
template <> std::basic_stringbuf<char>::~basic_stringbuf();  // callee at 0x13ab60, declared only

// noinline: the game has this destructor of the standard library out of line at 0xa74560, and the destructor of the file stream calls it there.
template <> std::basic_filebuf<char>::~basic_filebuf();  // callee at 0xa74560, declared only

// Names the unit and holds nothing: the three streams are classes of the standard library.
struct StdStreams_13a500
{
};

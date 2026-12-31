// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; the instantiation of a standard template.
// SPDX-License-Identifier: CC0-1.0
// RemoveSpaces_13b790, IsSpace13b790, a_char: GUESS(low)
// std::remove_if, std::string: the toolchain's own <algorithm> and <string>
#pragma once

#include <algorithm>
#include <string>

// Tells whether a character is a space.
struct IsSpace13b790
{
    bool operator()(char a_char) const { return a_char == ' '; }
};

// An empty type that only names this unit.
struct RemoveSpaces_13b790
{
};

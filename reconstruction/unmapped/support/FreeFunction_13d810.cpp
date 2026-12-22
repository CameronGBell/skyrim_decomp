// Source exposure: mixed (pinned image listing; the toolchain standard library headers).
// Code origin: original forwarding body; the search itself is the Microsoft STL string search helper.
// SPDX-License-Identifier: CC0-1.0
// 0x13d810 Function_13d810
// CI hash: 0x13d810 ?Function_13d810@@YA_KPEBD_K101@Z
// Adapted bodies: none
#include "FreeFunction_13d810.h"

// Returns the index of the first character of the text that is not in the set, or -1.
// NOTE: original ignores the start position and always searches from the beginning.
std::size_t Function_13d810(const char* a_text, std::size_t a_textSize, std::size_t a_startAt, const char* a_set, std::size_t a_setSize)
{
    return std::_Traits_find_first_not_of<std::char_traits<char>>(a_text, a_textSize, 0, a_set, a_setSize, std::false_type{});
}

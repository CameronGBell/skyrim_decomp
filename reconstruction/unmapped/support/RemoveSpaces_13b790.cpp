// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; the instantiation of a standard template.
// SPDX-License-Identifier: CC0-1.0
// 0x13b790 std::remove_if<std::string::iterator, IsSpace13b790>
// CI hash: 0x13b790 ??$remove_if@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@UIsSpace13b790@@@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@0@V10@0UIsSpace13b790@@@Z
// Adapted bodies: none
#include "RemoveSpaces_13b790.h"

// Moves the characters of a text that are not spaces to its front and returns the place after them.
template std::string::iterator std::remove_if(std::string::iterator, std::string::iterator, IsSpace13b790);

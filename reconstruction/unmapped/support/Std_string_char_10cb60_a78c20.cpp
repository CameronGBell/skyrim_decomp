// Source exposure: binary-analysis
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, standard library instantiation
// 0xa78c20 std::operator+<>
// CI hash: 0xa78c20 ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEBD$$QEAV10@@Z
#include "Std_string_char_10cb60_a78c20.h"

// Prepend the character sequence to a temporary string, reusing its buffer.
template std::string std::operator+(const char*, std::string&&);

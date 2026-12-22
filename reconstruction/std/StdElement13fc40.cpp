// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x13fc40 std::basic_string<>::insert
// CI hash: 0x13fc40 ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KAEBV12@@Z
// 0xa7ae30 std::basic_string<>::basic_string
// CI hash: 0xa7ae30 ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z
#include "StdElement13fc40.h"

// Inserts a text into another, and makes a text of one repeated character.
template std::basic_string<char>& std::basic_string<char>::insert(std::size_t, const std::basic_string<char>&);
template std::basic_string<char>::basic_string(std::size_t, char);

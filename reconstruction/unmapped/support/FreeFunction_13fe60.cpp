// Source exposure: mixed (pinned image listing; the toolchain standard library headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fe60 Function_13fe60
// CI hash: 0x13fe60 ?Function_13fe60@@YAXPEAXPEADPEBD_K32_K@Z
// Adapted bodies: none
#include "FreeFunction_13fe60.h"

// Copies the old text up to the offset, then the inserted run, then the rest with its terminator.
void Function_13fe60(void* a_closure, char* a_newText, const char* a_oldText, std::size_t a_oldSize, std::size_t a_offset, const char* a_insert, std::size_t a_insertSize)
{
    std::char_traits<char>::copy(a_newText, a_oldText, a_offset);
    std::char_traits<char>::copy(a_newText + a_offset, a_insert, a_insertSize);
    std::char_traits<char>::copy(a_newText + a_offset + a_insertSize, a_oldText + a_offset, a_oldSize - a_offset + 1);
}

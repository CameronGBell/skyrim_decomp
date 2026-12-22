// Source exposure: mixed (pinned image listing; the toolchain standard library headers).
// Code origin: original reconstruction written from the pinned image listing; the copy pattern follows the growth path of the standard string.
// SPDX-License-Identifier: CC0-1.0
// Function_13fe60, a_closure, a_newText, a_oldText, a_oldSize, a_offset, a_insert, a_insertSize: GUESS(low); writes a grown string with a run inserted, the first argument is not read
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

void Function_13fe60(void* a_closure, char* a_newText, const char* a_oldText, std::size_t a_oldSize, std::size_t a_offset, const char* a_insert, std::size_t a_insertSize);

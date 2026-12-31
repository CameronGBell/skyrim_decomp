// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged neighbour FreeFunction_57fe00.
// SPDX-License-Identifier: CC0-1.0
// g_translationMark18f0420, Function57fa00, Function15bb460, SendTranslations, a_key, a_text, a_event, a_arguments, a_result, a_names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// noinline: compared callee 0x114530, the out-of-line append of the standard library
extern template std::string& std::string::append(const char*, std::size_t);

extern const char g_translationMark18f0420[];  // 0x18f0420, a dollar sign: the mark before the key of a translation

bool Function57fa00(const char* a_key, std::string& a_text);                                                      // callee at 0x57fa00
void Function15bb460(std::uint32_t a_event, std::vector<const char*>& a_arguments, std::int32_t a_result);  // callee at 0x15bb460

void SendTranslations(std::vector<const char*>& a_names);  // compared: 0x580660

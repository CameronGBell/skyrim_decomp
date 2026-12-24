// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the wide wrapper of 0x15aaa6c (unmapped/support/FreeFunction_15aaa6c); the text is narrow and the option differs.
// SPDX-License-Identifier: CC0-1.0
// FormatText_15ac5a0: GUESS(low); named after what the function does
#pragma once

#include "FreeFunction_15ac53c.h"
#include <cstdarg>
#include <cstddef>

int FormatText_15ac5a0(char* a_buffer, std::size_t a_bufferCount, const char* a_format, std::va_list a_argList);  // compared: 0x15ac5a0

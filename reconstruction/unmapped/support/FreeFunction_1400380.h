// Source exposure: mixed (this project's unit for 0x1411800; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// g_readerName1b0fd18, ReadLanguage_1400380, a_json, a_language, a_state, a_message: GUESS(low)
// JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFieldExtractors1JsonReader, reader, code, GrowingText, name, JsonFieldExtractors1, Wrap13eda80, FindName_1301ba0, data: from the included headers, labelled there
#pragma once

#include "FreeFunction_1411800.h"
#include "GrowingText.h"

extern "C" const char g_readerName1b0fd18[];  // data at 0x1b0fd18; tells in messages what the reader is for

// Reads a text that names a language and turns it into the number of that language.
void ReadLanguage_1400380(void* a_json, std::uint32_t* a_language, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x1400380

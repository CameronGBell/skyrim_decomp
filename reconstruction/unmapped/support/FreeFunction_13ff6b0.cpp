// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ff6b0 ConvertCuratedListCollectionData_13ff6b0
// CI hash: 0x13ff6b0 ?ConvertCuratedListCollectionData_13ff6b0@@YAXPEAXPEAVCuratedListCollectionData_13ff6b0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: none.
#include "FreeFunction_13ff6b0.h"

namespace
{
    constexpr unsigned long long kFieldTypeError = 0x1000000010001ull;
}

// Reads the order field and the nested object into the result. When the nested object is missing, it records and
// logs an error; when the order cannot be read, it stops there.
void ConvertCuratedListCollectionData_13ff6b0(void* a_json, CuratedListCollectionData_13ff6b0* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    a_state->code = 0;
    JsonFieldExtractors1JsonReader reader = { Text_1b0f530, a_json, a_state, a_message };
    if (!ReadUnsigned_1448b90(&reader, Text_1af6eb8, &a_result->order, false, false)) {
        return;
    }

    void* nested;
    if (FindJson_13e6bd0(a_json, Text_1905a90, &nested) == 0) {
        ConvertCollection_13fddc0(nested, a_result, a_state, a_message);
        return;
    }

    JsonFormatErr_13a06d0(a_message, Text_1b01760, Text_1b0f530, Text_1905a90);
    a_state->code = kFieldTypeError;
    if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
            LogConsole_12d7c70(1, Text_1b01780, Text_1b0f530, Text_1905a90);
        }
        if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
            LogSink_12d7cb0(1, Text_1b01780, Text_1b0f530, Text_1905a90);
        }
    }
}

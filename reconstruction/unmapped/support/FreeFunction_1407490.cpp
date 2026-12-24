// Source exposure: mixed (the pinned image listing; the declarations of the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1407490 ConvertPurchasePreviewResult_1407490
// CI hash: 0x1407490 ?ConvertPurchasePreviewResult_1407490@@YAXPEAXPEAVPurchasePreviewResult_1407490@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Adapted bodies: none.
#include "FreeFunction_1407490.h"

namespace
{
    constexpr unsigned long long kFieldTypeError = 0x1000000010001ull;
}

// Reads the preview token, then the rest of the preview from the same value. When that value is missing, it records
// and logs an error; when the token cannot be read, it stops there.
void ConvertPurchasePreviewResult_1407490(void* a_json, PurchasePreviewResult_1407490* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    a_state->code = 0;
    JsonFieldExtractors1JsonReader reader = { Text_1b0fe88, a_json, a_state, a_message };
    if (!JsonFieldExtractors1::Wrap13ee540(&reader, Text_1afa888, &a_result->previewToken, false, false)) {
        return;
    }

    void* nested;
    if (FindJson_13e6bd0(a_json, g_emptyText1b58020, &nested) == 0) {
        ConvertBundlePreview_1453fd0(nested, a_result, a_state, a_message);
        return;
    }

    JsonFormatErr_13a06d0(a_message, Text_1b01760, Text_1b0fe88, g_emptyText1b58020);
    a_state->code = kFieldTypeError;
    if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
            LogConsole_12d7c70(1, Text_1b01780, Text_1b0fe88, g_emptyText1b58020);
        }
        if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
            LogSink_12d7cb0(1, Text_1b01780, Text_1b0fe88, g_emptyText1b58020);
        }
    }
}

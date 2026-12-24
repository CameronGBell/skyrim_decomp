// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: stamped as a twin of 0x13ecab0 (unmapped/support/FreeFunction_13ecab0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function13ecab0, from unmapped/support/FreeFunction_13ecab0.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13ed6a0 Function13ed6a0
// CI hash: 0x13ed6a0 ?Function13ed6a0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6A?AUOptionalValue13ecab0@@1@ZPEA_K_N@Z
#include "FreeFunction_13ed6a0.h"

// Reads the text stored under a key and converts it to an enumeration value. A text that names no value is reported as an error.
bool Function13ed6a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, ConvertText13ecab0 a_convert, std::uint64_t* a_out, bool a_quietError)
{
    InlineText13ecab0 text;
    if (!ReadNewText13ecab0(JsonReader13ecab0(Text_1b0fd70, a_reader->doc, a_reader->errState, a_reader->errBuf), a_key, &text, a_quietError)) {
        return false;
    }

    OptionalValue13ecab0 converted(a_convert(text.CStr()));
    if (!converted.hasValue) {
        a_reader->errState->code = kFieldLookupError;
        // The merged reader names a type of its own for the message, without the function that formats it.
        reinterpret_cast<FixedBuffer13a06d0*>(a_reader->errBuf)->Format(Text_1b0fd80, a_reader->name, a_key, text.CStr());
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01740, a_reader->errBuf->text);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01740, a_reader->errBuf->text);
            }
        }
        return false;
    } else {
        *a_out = converted.Value();
        return true;
    }
}

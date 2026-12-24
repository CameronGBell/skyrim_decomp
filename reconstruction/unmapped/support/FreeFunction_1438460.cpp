// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; declarations of this project's included headers).
// Code origin: stamped as a twin of 0x142c980 (unmapped/support/FreeFunction_142c980.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ParseField142c980, from unmapped/support/FreeFunction_142c980.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1438460 ParseField1438460
// CI hash: 0x1438460 ?ParseField1438460@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6A?AUParsedValue142c980@@1@ZPEAI_N@Z
#include "FreeFunction_1438460.h"

// Reads the text stored under a key and converts it to a value of four bytes. A text that names no value is reported as an error.
bool ParseField1438460(JsonFieldExtractors1JsonReader* reader, const char* key, ParseValue142c980 parse, unsigned* out, bool quiet)
{
    JsonReader13ecab0 child(Text_1b0fd70, reader->doc, reader->errState, reader->errBuf);
    InlineText13ecab0 text;
    if (!JsonFieldExtractors1::Wrap13ee180(&child, key, &text, quiet, false)) {
        return false;
    }
    ParsedValue142c980 result(static_cast<ParsedValue142c980&&>(parse(text.CStr())));
    if (!result.valid) {
        reader->errState->code = kFieldLookupError;
        // The merged reader names a type of its own for the message, without the function that formats it.
        reinterpret_cast<FixedBuffer13a06d0*>(reader->errBuf)->Format(Text_1b0fd80, reader->name, key, text.CStr());
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01740, reader->errBuf->text);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01740, reader->errBuf->text);
            }
        }
        return false;
    } else {
        *out = result.value();
        return true;
    }
}

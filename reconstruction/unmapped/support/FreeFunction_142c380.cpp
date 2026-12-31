// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.cpp).
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// length, text: from unmapped/support/FreeFunction_13f2020.h, labelled there
// JsonFieldExtractors1JsonReader, JsonFormatErr_13a06d0, LogConsoleEn_128c380, LogConsole_12d7c70, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12d7cb0, LogVerbosity_128c340, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, code, doc, errBuf, errState, gLogChannel_20d5040, name: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast-gs-reconstruction.json
// 0x142c380 Function142c380
// CI hash: 0x142c380 ?Function142c380@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDPEAV?$FixedVector@UElement1404af0@@$03$00$00V?$GrowthAllocator@UElement1404af0@@@@@impl@bnet@@_N3@Z
#include "FreeFunction_142c380.h"

// noinline: own body at 0x1430750, compared by the merged unit unmapped/support/Element1404af0_1430750.cpp; the image calls it out of line
extern template Element1404af0& bnet::impl::FixedVector<Element1404af0, 4, 1, 1, GrowthAllocator<Element1404af0>>::emplace_back<>();

// Reads the array named a_key and copies each string into a new record of a_out.
// Returns false after a failed read; the quiet flags leave a failed read unreported.
bool Function142c380(JsonFieldExtractors1JsonReader* a_reader, const char* a_key,
                     Records142c380* a_out, bool a_quietMissing, bool a_quietType)
{
    TextList142dbd0 items;
    const int result = Function142dbd0(static_cast<const ConfigNode*>(a_reader->doc), a_key, items);
    if (result == 0) {
        a_out->reserve(items.count);
        for (const ConfigText& item : items) {
            AssignText142c380(a_out->emplace_back().text00, item.text, item.length);
        }
        return true;
    }
    if (result == 34) {
        if (!a_quietType) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = 0x1000000010002ull;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                    LogConsole_12d7c70(1, Text_1b01740, a_reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                    LogSink_12d7cb0(1, Text_1b01740, a_reader->errBuf->text);
                }
            }
        }
    } else if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = 0x1000000010001ull;
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01780, a_reader->name, a_key);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01780, a_reader->name, a_key);
            }
        }
    }
    return false;
}

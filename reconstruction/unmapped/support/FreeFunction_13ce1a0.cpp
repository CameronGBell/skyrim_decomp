// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; declarations from the included Owner13ced80_13ced80.h and ServiceRequest.h and HookedText_1268750.h and StdAllocator13d09b0.h and JsonFieldExtractors1.h).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.h, FreeFunction_13e8b80.cpp).
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x13ce1a0 Function13ce1a0
// CI hash: 0x13ce1a0 ?Function13ce1a0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUElement13ced80@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$OneInPlace13ce1a0@UElement13ced80@@U?$StdAllocator13d09b0@UElement13ced80@@@@@@_N8@Z
#include "FreeFunction_13ce1a0.h"

// noinline: the target calls this out of line, at 0x13d09b0, matched on main in std/StdAllocator13d09b0.cpp.
extern template void std::vector<Element13ced80, StdAllocator13d09b0<Element13ced80>>::reserve(std::size_t);

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function13ce1a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ce1a0 a_convert,
                     Records13ce1a0* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13ce1a0 items;
    const int result = Function139e5c0(static_cast<const ConfigNode*>(a_reader->doc), a_key, items);
    if (result == 0) {
        if (items.size > a_out->capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_13d0740(a_out);
            a_convert(item, Back_13d06f0(a_out), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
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

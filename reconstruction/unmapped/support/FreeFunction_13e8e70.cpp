// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/ReaderRecords139e130.h, unmapped/support/ServiceRequest.h, std/StdElement1405fa0.h, std/StdElement1457650.h, std/StdElement1457710.h, std/StdVector12dba20.h, std/StdVector13f7be0.h, std/StdVector14576b0.h, unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x13e8b80 (unmapped/support/FreeFunction_13e8b80) and written from the pinned image listing.
// Adapted bodies: the function bodies and the item container, from unmapped/support/FreeFunction_13e8b80 (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Labels: FreeFunction_13e8e70.h.
// 0x13e8e70 Function13e8e70
// 0x13e9160 Function13e9160
// 0x144cdf0 Function144cdf0
// 0x144d0e0 Function144d0e0
// 0x144d3d0 Function144d3d0
// CI hash: 0x13e8e70 ?Function13e8e70@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdVector13f7be0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$ReaderRecords139e130@V?$vector@UStdVector13f7be0@@V?$StdAllocator12dba20@UStdVector13f7be0@@@@@std@@$0M@@@_N8@Z
// CI hash: 0x13e9160 ?Function13e9160@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdElement1405fa0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$ReaderRecords139e130@V?$vector@UStdElement1405fa0@@V?$allocator@UStdElement1405fa0@@@std@@@std@@$0M@@@_N8@Z
// CI hash: 0x144cdf0 ?Function144cdf0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdElement1457650@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$ReaderRecords139e130@V?$vector@UStdElement1457650@@V?$allocator@UStdElement1457650@@@std@@@std@@$07@@_N8@Z
// CI hash: 0x144d0e0 ?Function144d0e0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdVector14576b0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$ReaderRecords139e130@V?$vector@UStdVector14576b0@@V?$StdAllocator@UStdVector14576b0@@@impl@bnet@@@std@@$07@@_N8@Z
// CI hash: 0x144d3d0 ?Function144d3d0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdElement1457710@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$ReaderRecords139e130@V?$vector@UStdElement1457710@@V?$allocator@UStdElement1457710@@@std@@@std@@$07@@_N8@Z
#include "FreeFunction_13e8e70.h"

// 0x13e8e70 Function13e8e70
// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
// For the game this fills one list of records from a JSON reply, probably of the Bethesda.net service (a guess).
bool Function13e8e70(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e8e70 a_convert,
                     Records13e8e70* a_out, bool a_quietMissing, bool a_quietType)
{
    JsonItems13e8e70<12> items;
    const int result = JsonReadArray_13f1ca0(static_cast<const ConfigNode*>(a_reader->doc), a_key, &items);
    if (result == 0) {
        if (items.size > a_out->Capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_14056e0(a_out);
            a_convert(item, Back_1404450(a_out), a_reader->errState, a_reader->errBuf);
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

// 0x13e9160 Function13e9160
// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
// For the game this fills one list of records from a JSON reply, probably of the Bethesda.net service (a guess).
bool Function13e9160(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9160 a_convert,
                     Records13e9160* a_out, bool a_quietMissing, bool a_quietType)
{
    JsonItems13e8e70<12> items;
    const int result = JsonReadArray_13f1ca0(static_cast<const ConfigNode*>(a_reader->doc), a_key, &items);
    if (result == 0) {
        if (items.size > a_out->Capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_1405950(a_out);
            a_convert(item, Back_1404480(a_out), a_reader->errState, a_reader->errBuf);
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

// 0x144cdf0 Function144cdf0
// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
// For the game this fills one list of records from a JSON reply, probably of the Bethesda.net service (a guess).
bool Function144cdf0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144cdf0 a_convert,
                     Records144cdf0* a_out, bool a_quietMissing, bool a_quietType)
{
    JsonItems13e8e70<8> items;
    const int result = JsonReadArray_13f14f0(static_cast<const ConfigNode*>(a_reader->doc), a_key, &items);
    if (result == 0) {
        if (items.size > a_out->Capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_1456860(a_out);
            a_convert(item, Back_1456560(a_out), a_reader->errState, a_reader->errBuf);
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

// 0x144d0e0 Function144d0e0
// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
// For the game this fills one list of records from a JSON reply, probably of the Bethesda.net service (a guess).
bool Function144d0e0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144d0e0 a_convert,
                     Records144d0e0* a_out, bool a_quietMissing, bool a_quietType)
{
    JsonItems13e8e70<8> items;
    const int result = JsonReadArray_13f14f0(static_cast<const ConfigNode*>(a_reader->doc), a_key, &items);
    if (result == 0) {
        if (items.size > a_out->Capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_1456a60(a_out);
            a_convert(item, Back_1456580(a_out), a_reader->errState, a_reader->errBuf);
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

// 0x144d3d0 Function144d3d0
// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
// For the game this fills one list of records from a JSON reply, probably of the Bethesda.net service (a guess).
bool Function144d3d0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144d3d0 a_convert,
                     Records144d3d0* a_out, bool a_quietMissing, bool a_quietType)
{
    JsonItems13e8e70<8> items;
    const int result = JsonReadArray_13f14f0(static_cast<const ConfigNode*>(a_reader->doc), a_key, &items);
    if (result == 0) {
        if (items.size > a_out->Capacity()) {
            a_out->heap.reserve(items.size);
        }
        for (const std::uint64_t& item : items) {
            Append_1456ca0(a_out);
            a_convert(item, Back_14565b0(a_out), a_reader->errState, a_reader->errBuf);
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

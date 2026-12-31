// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9750.h, unmapped/support/ReaderRecords139e130.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdVector1457830.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_1449100.cpp (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Labels: FreeFunction_144d9a0.h.
// 0x144d9a0 Function144d9a0
// CI hash: 0x144d9a0 ?Function144d9a0@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AX_KPEAUStdVector1457830@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZPEAU?$ReaderRecords139e130@V?$vector@UStdVector1457830@@V?$StdAllocator@UStdVector1457830@@@impl@bnet@@@std@@$00@@_N8@Z
#include "FreeFunction_144d9a0.h"

// 0x144d9a0 Function144d9a0
// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
// For the game this fills one list of records from a JSON reply, probably of the Bethesda.net service (a guess).
bool Function144d9a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144d9a0 a_convert,
                     Records144d9a0* a_out, bool a_quietMissing, bool a_quietType)
{
    Items13e9750<1> items;
    const int result = JsonReadArray_139e5c0(static_cast<const ConfigNode*>(a_reader->doc), a_key, &items);
    if (result == 0) {
        if (items.count > a_out->Capacity()) {
            a_out->heap.reserve(items.count);
        }
        for (const std::uint64_t& item : items) {
            Append_1457180(a_out);
            a_convert(item, Back_1456610(a_out), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    ReportFailedArray13e9750(a_reader, a_key, result, a_quietMissing, a_quietType);
    return false;
}

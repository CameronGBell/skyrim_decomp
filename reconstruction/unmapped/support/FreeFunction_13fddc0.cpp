// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger boundaries via the JSON reader headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this file. Included headers disclose their own.
// 0x13fddc0 Function13fddc0
#include "FreeFunction_13fddc0.h"

// Read the base fields, an optional record and an array of records, stopping on conversion errors.
void Function13fddc0(void* doc, Container_13fddc0* container, JsonFieldExtractors1JsonErrorState* state,
                     JsonFieldExtractors1JsonErrorBuf* message)
{
    JsonFieldExtractors1JsonReader reader{ gReaderName_13fddc0, doc, state, message };

    state->code = 0;
    ReadBase_13fddc0(doc, container, state, message);
    if (state->code != 0) {
        return;
    }

    std::uint64_t item;
    if (FindEntry_13fddc0(doc, gTagA_13fddc0, &item) == 0) {
        ProcessEntry_13fddc0(item, &container->record, state, message);
    }
    if (state->code != 0) {
        return;
    }

    Function13e8b80(&reader, gTagB_13fddc0, &ProcessEntry_13fddc0, &container->records, true, true);
}

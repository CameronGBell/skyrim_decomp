// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger boundaries via the JSON reader headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this file. Included headers disclose their own.
// Function13fddc0, Container_13fddc0, record, records, ReadBase_13fddc0, FindEntry_13fddc0, ProcessEntry_13fddc0: GUESS(low)
// gReaderName_13fddc0, gTagA_13fddc0, gTagB_13fddc0, doc, container, state, message, reader, item: GUESS(low)
// Element1404420, Records13e8b80, Function13e8b80 and JSON reader types: from FreeFunction_13e8b80.h and its includes, labelled there
#pragma once

#include "FreeFunction_13e8b80.h"

struct Container_13fddc0
{
    std::uint8_t unk00[0xED0];
    Element1404420 record;
    Records13e8b80 records;
};
static_assert(offsetof(Container_13fddc0, record) == 0xED0, "record offset");
static_assert(offsetof(Container_13fddc0, records) == 0x1478, "record array offset");

// The reader name at 0x1b0f948 is NUL-terminated text. Function13e8b80 uses it in error messages.
extern const char gReaderName_13fddc0[];
extern const char gTagA_13fddc0[];
extern const char gTagB_13fddc0[];

void ReadBase_13fddc0(void* doc, Container_13fddc0* container, JsonFieldExtractors1JsonErrorState* state,
                      JsonFieldExtractors1JsonErrorBuf* message);
int FindEntry_13fddc0(void* doc, const char* tag, std::uint64_t* item);
void ProcessEntry_13fddc0(std::uint64_t item, Element1404420* record, JsonFieldExtractors1JsonErrorState* state,
                          JsonFieldExtractors1JsonErrorBuf* message);

void Function13fddc0(void* doc, Container_13fddc0* container, JsonFieldExtractors1JsonErrorState* state,
                     JsonFieldExtractors1JsonErrorBuf* message);  // compared: 0x13fddc0

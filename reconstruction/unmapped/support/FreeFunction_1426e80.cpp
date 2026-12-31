// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: NewDocument1426e80 from unmapped/support/FreeFunction_1426f20.cpp and FreeFunction_1428030.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1426e80 NewDocument1426e80
// CI hash: 0x1426e80 ?NewDocument1426e80@@YAPEAVParsedDocument1428030@@AEBQEBD@Z
#include "FreeFunction_1426e80.h"

// Makes a document from a null-terminated text, in memory from the library's hook at 0x3356368.
ParsedDocument1428030* NewDocument1426e80(const char* const& a_text)
{
    void* memory = gGlobalAllocFn(sizeof(ParsedDocument1428030));
    return new (memory) ParsedDocument1428030(a_text);
}

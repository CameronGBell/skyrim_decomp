// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkOstream: EXE_RTTI STANDIN; only what these functions need is declared
// ElementHandle, DataArray, XmlArrayWriter: GUESS(low) STANDIN; only what these functions need is declared
// printf, AsString, data, type, GetElementType, GetSize, g_elementsPerLine, g_elementTags, g_newLineFormat, g_space, g_nullElement, g_openTagFormat, g_closeTagFormat, WriteArray, WriteValue, indentation: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkOstream
{
public:
    hkOstream& printf(const char* a_format, ...);  // callee at 0xaaf360
};

class ElementHandle
{
public:
    const char* AsString() const;  // callee at 0xc5b090

    void* data;  // 00
    void* type;  // 08
};

class DataArray
{
public:
    std::int32_t  GetElementType() const;                  // callee at 0xc5b1e0
    std::int32_t  GetSize() const;                         // callee at 0xc5b160
    ElementHandle operator[](std::int32_t a_index) const;  // callee at 0xc5b1c0
};

extern const std::int32_t g_elementsPerLine[11];  // data at 0x1a19098
extern const char* const  g_elementTags[12];      // data at 0x20c8b60
extern const char         g_newLineFormat[];      // data at 0x1a190c4
extern const char         g_space[];              // data at 0x19c04a8
extern const char         g_nullElement[];        // data at 0x1a190c8
extern const char         g_openTagFormat[];      // data at 0x1a190d0
extern const char         g_closeTagFormat[];     // data at 0x1a190d8

// Writes the arrays of a tagfile as text. The class name is a guess.
class XmlArrayWriter
{
public:
    void WriteArray(const DataArray& a_array, hkOstream& a_stream);
    void WriteValue(const ElementHandle& a_value, hkOstream& a_stream);  // callee at 0xc6ffb0

    const char* indentation;  // 00
};

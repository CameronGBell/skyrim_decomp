// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkIstream: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, reader, LoadOptions, flags, Load, LoadInPlace, LoadFromReader, LoadInPlaceFromReader: GUESS(low); offsets and sizes are from the listing
// hkSerializeUtil: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkIstream (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds a stream reader for the length of a call.
class hkIstream
{
public:
    explicit hkIstream(const void* a_source);                // callee at 0xc59d60
    hkIstream(const void* a_memory, std::int32_t a_numBytes);  // callee at 0xc59da0
    ~hkIstream();                                            // callee at 0xc59eb0

    std::uint8_t unk00[0x10];  // 00
    void*        reader;       // 10
};

struct LoadOptions
{
    std::int32_t flags;  // 0
};

class hkSerializeUtil
{
public:
    static void* Load(const void* a_source, void* a_unk2, void* a_unk3, LoadOptions a_options);
    static void* LoadInPlace(const void* a_source, void* a_unk2, void* a_unk3, void* a_unk4, LoadOptions a_options);
    static void* LoadInPlace(const void* a_memory, std::int32_t a_numBytes, void* a_unk3, void* a_unk4, void* a_unk5, LoadOptions a_options);
};

void* LoadFromReader(void* a_reader, void* a_unk2, void* a_unk3, LoadOptions a_options);                          // callee at 0xc2ab70
void* LoadInPlaceFromReader(void* a_reader, void* a_unk2, void* a_unk3, void* a_unk4, LoadOptions a_options);  // callee at 0xc2b020

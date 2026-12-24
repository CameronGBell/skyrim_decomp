// Source exposure: mixed (names, declarations and bodies from the sibling decompilations momusdigital/f3_decomp and momusdigital/fnv_decomp; the pinned image listing).
// Code origin: adapted from the sibling sources cited below and from the merged twin unmapped/support/Globals_1104050; the names come from the siblings as labelled in the header, the offsets from the pinned image listing.
// Adapted bodies: Func00d86100 (twin, Globals_1104050.cpp), with BinaryWrite and NiStreamSaveBinaryD861 from the sibling source cited in the .cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2414
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2387
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d80000_o2.cpp:2153
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2401
// SPDX-License-Identifier: CC0-1.0
// NiBinaryStream11040e0, NiStream11040e0, Data11040e0: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); NiBinaryStreamD861, NiStreamD861 and DataD861 there, renamed after this function's address
// NiStreamSave11040e0: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); NiStreamSaveBinaryD861 in both
// NiBinaryStream11040e0::BinaryWrite, NiStream11040e0::m_pBackingStream: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// vtbl, streamFlags, pfnWrite: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); m_vtbl, m_uiStreamFlags and m_pfnWrite there
// Function11040e0, WriteFn, unk00, unk0C, a, b: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStream11040e0
{
    using WriteFn = unsigned int (*)(NiBinaryStream11040e0* a_stream, const void* a_buffer, unsigned int a_bytes,
                                     unsigned int* a_componentSizes, unsigned int a_numComponents);

    void*        vtbl;           // 00
    unsigned int streamFlags;    // 08, counts the bytes written
    std::uint8_t unk0C[0x0C];    // 0C, not touched by this function
    WriteFn      pfnWrite;       // 18

    unsigned int BinaryWrite(const void* a_buffer, unsigned int a_totalBytes, unsigned int* a_componentSizes,
                             unsigned int a_numComponents)
    {
        unsigned int written = pfnWrite(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        streamFlags += written;
        return written;
    }
};
static_assert(offsetof(NiBinaryStream11040e0, pfnWrite) == 0x18, "NiBinaryStream11040e0::pfnWrite offset");

struct NiStream11040e0
{
    std::uint8_t unk00[0x2A0];                       // 00, not touched by this function
    NiBinaryStream11040e0* m_pBackingStream;         // 2A0
};
static_assert(offsetof(NiStream11040e0, m_pBackingStream) == 0x2A0, "NiStream11040e0::m_pBackingStream offset");

struct Data11040e0
{
    std::uint8_t unk00[0x18];  // 00, not touched by this function
    unsigned int a;            // 18
    unsigned int b;            // 1C
};
static_assert(offsetof(Data11040e0, a) == 0x18, "Data11040e0::a offset");
static_assert(offsetof(Data11040e0, b) == 0x1C, "Data11040e0::b offset");

template <class T>
inline void NiStreamSave11040e0(NiBinaryStream11040e0& a_stream, const T& a_value)
{
    unsigned int size = sizeof(T);
    a_stream.BinaryWrite(&a_value, sizeof(T), &size, 1);
}

// Writes the two stored values of the data block to the backing stream of the stream.
// compared: 0x11040e0
void Function11040e0(NiStream11040e0& a_stream, Data11040e0* a_data);

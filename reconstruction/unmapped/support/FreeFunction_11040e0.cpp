// Source exposure: mixed (names, declarations and bodies from the sibling decompilations momusdigital/f3_decomp and momusdigital/fnv_decomp; the pinned image listing).
// Code origin: adapted from the sibling sources cited below and from the merged twin unmapped/support/Globals_1104050; the names come from the siblings as labelled in the header, the offsets from the pinned image listing.
// Adapted bodies: Func00d86100 (twin, Globals_1104050.cpp), with BinaryWrite and NiStreamSaveBinaryD861 from the sibling source cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2414
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2387
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d80000_o2.cpp:2153
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2401
// SPDX-License-Identifier: CC0-1.0
// 0x11040e0 Function11040e0
// CI hash: 0x11040e0 ?Function11040e0@@YAXAEAUNiStream11040e0@@PEAUData11040e0@@@Z
#include "FreeFunction_11040e0.h"

// Writes the two stored values of the data block to the backing stream of the stream.
void Function11040e0(NiStream11040e0& a_stream, Data11040e0* a_data)
{
    NiStreamSave11040e0(*a_stream.m_pBackingStream, a_data->a);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, a_data->b);
}

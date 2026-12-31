// Source exposure: mixed (the pinned image listing; the run-time type information of the executable; community declarations; bscore/AutoMemContext.h, bssystem/ArchiveStream_ec6be0.h and bssystem/AsyncArchiveStream_eca6c0.h, labelled there).
// Code origin: written from the pinned image listing; the assignment of the stream pointer is adapted from this project's reconstruction of 0xeca460 (unmapped/support/FreeFunction_eca460.cpp). The MIT line covers the community name DoClone.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StreamPointer_ec6be0::operator= in the header, from this project's reconstruction of 0xeca460 (unmapped/support/FreeFunction_eca460.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec7840 CompressedArchiveStream_ec7840::DoClone
// CI hash: 0xec7840 ?DoClone@CompressedArchiveStream_ec7840@@QEBAXAEAUStreamPointer_ec6be0@@@Z
// context: GUESS(low)
#include "CompressedArchiveStream_ec7840.h"

// Hands out a copy of this stream.
void CompressedArchiveStream_ec7840::DoClone(StreamPointer_ec6be0& a_out) const
{
    AutoMemContext context(kStreamMemory);
    a_out = new CompressedArchiveStream_ec7840(*this);
}

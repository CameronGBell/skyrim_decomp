// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESDataHandler::CloseAllRegisteredArchives and the helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c3030 TESDataHandler::CloseAllRegisteredArchives
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_a_f4_mbsfixedstring.cpp:482
// Adapted bodies: TESDataHandler::CloseAllRegisteredArchives, BSResource::StreamBase, BSTSmartPointer, BSTScatterTableEntry and BSTScatterTable, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// spStream, iter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// guard: GUESS(low)
#include "TESDataHandler_1c3030.h"

// Closes the flagged archives and takes every entry out of the table.
void TESDataHandler::CloseAllRegisteredArchives()
{
    SpinLockGuard guard(g_archiveLock);
    BSTSmartPointer<BSResource::Stream> spStream;
    for (auto iter = g_registeredArchives.Begin(); iter != g_registeredArchives.End(); iter = g_registeredArchives.RemoveAt(iter)) {
        g_registeredArchives.GetAt(iter, spStream);
        if (spStream->QFlags() & BSResource::StreamBase::kUserFlag8) {
            spStream->Close();
        }
    }
}

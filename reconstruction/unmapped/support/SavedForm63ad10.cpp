// Source exposure: mixed (the pinned image listing, community declarations and sibling names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63ad10 SavedForm63ad10::Unpack
// CI hash: 0x63ad10 ?Unpack@SavedForm63ad10@@QEAAXPEAVFormOutput63ad10@@@Z
// Adapted bodies: none.
#include "SavedForm63ad10.h"

constexpr std::uint32_t kLoadContext = 91;
constexpr unsigned kWidthShift = 6;

// Transfer the saved form to a read buffer, expanding compressed data before releasing the saved copy.
void SavedForm63ad10::Unpack(FormOutput63ad10* a_out)
{
    AutoMemContext context(kLoadContext);
    auto* cursor = bytes;
    a_out->version = cursor[1];
    const auto kind = cursor[0] >> kWidthShift;
    cursor += 2;
    std::uint32_t stored = 0;
    cursor += Function614380(cursor, &stored, kind);
    std::uint32_t expanded = 0;
    cursor += Function614380(cursor, &expanded, kind);
    if (!expanded) {
        const auto length = stored;
        if (a_out->block.size < length) {
            a_out->block.Release();
            a_out->block.Take(length);
        }
        Copy63ad10(a_out->block.bytes, length, cursor, length);
        a_out->size = length;
        a_out->position = 0;
    } else {
        a_out->Prepare(expanded);
        Decompress63ad10(cursor, stored, a_out->block.bytes, expanded);
    }
    FreeBlock(bytes);
    bytes = nullptr;
}

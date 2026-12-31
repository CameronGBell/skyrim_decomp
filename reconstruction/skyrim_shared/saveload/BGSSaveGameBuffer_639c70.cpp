// Source exposure: mixed (the pinned image listing, public draft and the shared header's community declarations and CrashLogger layouts).
// Code origin: original reconstruction using this project's BGSSaveGameBuffer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x639c70 BGSSaveGameBuffer::BeginBlock
// BeginBlock, SaveBytes, position, marker: GUESS(low)
// bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "BGSSaveGameBuffer_639c70.h"

// Reserve one byte and return its position for a later patch.
std::uint32_t BGSSaveGameBuffer::BeginBlock()
{
    const std::uint32_t position = bufferPosition;
    const std::uint8_t marker = kSaveMarker;
    SaveBytes(&marker, sizeof(marker));
    return position;
}

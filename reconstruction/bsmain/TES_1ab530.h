// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// TES, TES::interiorBuffer, TESObjectCELL, TESDataHandler, ICellAttachDetachEventSource, ArchiveStreamOpenedEvent, PositionPlayerEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// TESDataHandler::singleton, TESDataHandler::UnloadCell, TES::unk070: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1ab530, TES::IsInteriorCellInBuffer, g_interiorBufferSize2077750, ICellAttachDetachEventSource::unk08, TES::unk078, TES::MakeRoomInInteriorBuffer, last: GUESS(low); IsInteriorCellInBuffer is the name the merged unit bsmain/TES_1ab080 gives the same search
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bscore/BSTEventSink.h"

class TESObjectCELL;

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    // callee at 0x1bbc80, not compared here
    void UnloadCell(TESObjectCELL* cell);
};

// Guess: how many cells the interior buffer keeps.
extern std::uint32_t g_interiorBufferSize2077750;

// Stand-ins for the three bases of TES; only their sizes matter here.
class ICellAttachDetachEventSource
{
public:
    void*        vtable;
    std::uint8_t unk08[0x58];
};
static_assert(0x60 == sizeof(ICellAttachDetachEventSource), "the attach event source base");

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}
struct PositionPlayerEvent;

class TES :
    public ICellAttachDetachEventSource,
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,
    public BSTEventSink<PositionPlayerEvent>
{
public:
    // Moves an interior cell to the front of the interior buffer.
    void Function1ab530(TESObjectCELL* cell);  // compared: 0x1ab530

    // The interior buffer search; also compiled out of line at 0x1ab430, not compared here.
    bool IsInteriorCellInBuffer(TESObjectCELL* cell)
    {
        for (std::uint32_t i = 0; i < g_interiorBufferSize2077750; ++i) {
            if (interiorBuffer[i] == cell) {
                return true;
            }
        }
        return false;
    }

    // Unloads the oldest interior cell, moves every other entry back one place and leaves the
    // front slot empty. An inlined helper; not compared on its own.
    void MakeRoomInInteriorBuffer()
    {
        const std::int32_t last = static_cast<std::int32_t>(g_interiorBufferSize2077750) - 1;
        for (std::int32_t i = last; i >= 0; --i) {
            if (i == last && interiorBuffer[i]) {
                TESDataHandler::singleton->UnloadCell(interiorBuffer[i]);
            }
            if (i != 0) {
                interiorBuffer[i] = interiorBuffer[i - 1];
            } else {
                interiorBuffer[i] = nullptr;
            }
        }
    }

    std::uint64_t   unk070;
    std::uint8_t    unk078[0x50];
    // C8
    TESObjectCELL** interiorBuffer;
};
static_assert(0xC8 == offsetof(TES, interiorBuffer), "the interior cell buffer");

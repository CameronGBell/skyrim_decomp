// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SocketJob147ab50, Close, FirstSlot, Finish, GetCounter, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Function147ab50, kNoSocket147ab50, error08, unk10, stopped, unk12, begin20, end28, unk30, count38, inline40, unk50, lockE0, unkE8, unk198, socket, unk1A8, task, queue, closed: GUESS(low) STANDIN
// Counter_14842d0, Work_14842d0, BaseWork_14842d0, Push_12dd9e0, LockGuard_12fc220, Item_12fc220, Slot_12fc220, GetSlotsEnd_12fc220, Holder_12dd9e0, closesocket: declared and labelled in the included headers
// Function147bc10, PrepareOwner_1382d40: GUESS(low); the merged units declare them for their own views of the owner
// Adapted bodies: the loop over the slots and the hand-over of the work, from Function14842d0 in unmapped/support/FreeFunction_14842d0.cpp (this project, CC0-1.0).
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_147bc10.h"
#include "FreeFunction_14842d0.h"

// The handle that stands for no socket.
constexpr std::uint64_t kNoSocket147ab50 = static_cast<std::uint64_t>(-1);

// A job that owns a socket and runs smaller jobs. The merged Owner_14842d0 has the same beginning.
class SocketJob147ab50
{
public:
    virtual void             Slot00();      // 00
    virtual void             Slot01();      // 01
    virtual void             Slot02();      // 02
    virtual void             Slot03();      // 03
    virtual void             Slot04();      // 04
    virtual void             Slot05();      // 05
    virtual void             Slot06();      // 06
    virtual void             Finish();      // 07
    virtual Counter_14842d0* GetCounter();  // 08

    // Ends the socket once nothing is left to do, then runs the smaller jobs.
    void Function147ab50();  // compared: 0x147ab50

    // Closes the socket if there is one.
    void Close()
    {
        if (socket != kNoSocket147ab50) {
            closesocket(socket);
            socket = kNoSocket147ab50;
            closed = true;
        }
    }

    // The first of the smaller jobs, in the vector or in place.
    Slot_12fc220* FirstSlot()
    {
        if (begin20 != end28) {
            return begin20;
        }
        return &inline40;
    }

    std::atomic<std::uint64_t>     error08;     // 008
    std::uint8_t                   unk10;       // 010
    std::atomic<bool>              stopped;     // 011
    std::uint8_t                   unk12[0xE];  // 012
    Slot_12fc220*                  begin20;     // 020
    Slot_12fc220*                  end28;       // 028
    std::uint64_t                  unk30;       // 030
    std::int64_t                   count38;     // 038
    Slot_12fc220                   inline40;    // 040
    std::uint64_t                  unk50[18];   // 050
    LockObj_12fc220                lockE0;      // 0E0
    std::uint64_t                  unkE8[22];   // 0E8
    std::uint64_t                  unk198;      // 198
    std::uint64_t                  socket;      // 1A0
    std::uint64_t                  unk1A8[2];   // 1A8
    bnet::UniquePtr<Work_14842d0>  task;        // 1B8
    Holder_12dd9e0                 queue;       // 1C8
    std::atomic<bool>              closed;      // 1D0
};
static_assert(offsetof(SocketJob147ab50, lockE0) == 0xE0, "SocketJob147ab50::lockE0 offset");
static_assert(offsetof(SocketJob147ab50, unk198) == 0x198, "SocketJob147ab50::unk198 offset");
static_assert(offsetof(SocketJob147ab50, task) == 0x1B8, "SocketJob147ab50::task offset");
static_assert(offsetof(SocketJob147ab50, closed) == 0x1D0, "SocketJob147ab50::closed offset");

// guess: ends the sending side of the socket.
int Function147bc10(SocketJob147ab50* a_job);  // callee at 0x147bc10
void PrepareOwner_1382d40(SocketJob147ab50* a_job);  // callee at 0x1382d40

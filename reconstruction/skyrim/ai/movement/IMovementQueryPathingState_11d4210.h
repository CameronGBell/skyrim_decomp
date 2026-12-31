// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementQueryPathingState: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// MovementPathingState11d4210, Func6_1410C1820, PathRequestHandle11d4210, ptr, unk08, unk28, unk2C, unk30, unk38, unk48: GUESS(low); stand-in implementation class for IMovementQueryPathingState interface, keeping listed placeholder method name
// 0x11d4210 MovementPathingState11d4210::Func6_1410C1820
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../bscore/BSReadWriteLock.h"

struct PathRequestHandle11d4210
{
    void* ptr;
};

class IMovementQueryPathingState
{
public:
    virtual std::uint32_t Func6_1410C1820(const PathRequestHandle11d4210& a_handle) = 0;
};

class MovementPathingState11d4210 : public IMovementQueryPathingState
{
public:
    std::uint32_t Func6_1410C1820(const PathRequestHandle11d4210& a_handle) override;

    std::uint8_t unk08[0x20];
    std::uint32_t unk28;
    std::uint32_t unk2C;
    void* unk30;
    std::uint8_t unk38[0x10];
    BSReadWriteLock unk48;
};

static_assert(offsetof(MovementPathingState11d4210, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(MovementPathingState11d4210, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(MovementPathingState11d4210, unk48) == 0x48, "unk48 offset");

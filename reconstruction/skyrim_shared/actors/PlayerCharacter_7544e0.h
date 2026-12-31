// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::Function7544e0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3_7544e0, BSHandleRefObject7544e0, RefObj7544e0, RefPtr7544e0, CellObj7544e0, GlobalObj32303b8, GlobalObj21a36f0, GlobalObj20acc20: GUESS(low) STANDIN
// g_flag20b7490, g_obj32303b8, g_obj21a36f0, g_obj20acc20, Function6abb10, Function2f3e00, Function30dc30, Function6d32c0, Function7798f0, Function991a30, Function7482b0, Function748650: GUESS(low) STANDIN
// unk00, unk20, unk30, unk40, unk54, unk60, unk137, unk138, refCount, ptr, x, y, z, pos54, flagsC8, handleRef20, DeleteThis, DecRef, a_out, a_pos, a_arg1, a_arg2, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3_7544e0
{
    float x;
    float y;
    float z;
};

class BSHandleRefObject7544e0
{
public:
    virtual ~BSHandleRefObject7544e0();  // 00
    virtual void DeleteThis();           // 01 (0x08)

    void DecRef()
    {
        // atomic reference-count decrement for BSHandleRefObject release
        if ((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FFu) {
            return;
        }
        DeleteThis();
    }

    // volatile: updated via _InterlockedExchangeAdd in DecRef
    volatile long refCount;
};
static_assert(offsetof(BSHandleRefObject7544e0, refCount) == 0x08, "BSHandleRefObject7544e0::refCount offset");

struct RefObj7544e0
{
    std::uint8_t unk00[0x20];
    BSHandleRefObject7544e0 handleRef20;
    std::uint8_t unk30[0x24];
    NiPoint3_7544e0 pos54;
    std::uint8_t unk60[0x68];
    std::uint32_t flagsC8;
};
static_assert(offsetof(RefObj7544e0, handleRef20) == 0x20, "RefObj7544e0::handleRef20 offset");
static_assert(offsetof(RefObj7544e0, pos54) == 0x54, "RefObj7544e0::pos54 offset");
static_assert(offsetof(RefObj7544e0, flagsC8) == 0xC8, "RefObj7544e0::flagsC8 offset");

struct RefPtr7544e0
{
    RefObj7544e0* ptr;

    RefPtr7544e0() : ptr(nullptr) {}
    ~RefPtr7544e0()
    {
        if (ptr != nullptr) {
            ptr->handleRef20.DecRef();
        }
    }
};

struct CellObj7544e0
{
    bool Function30dc30();
};

struct GlobalObj32303b8
{
    std::uint8_t unk00[0x137];
    std::uint8_t unk137;
    std::uint8_t unk138;
};
static_assert(offsetof(GlobalObj32303b8, unk137) == 0x137, "GlobalObj32303b8::unk137 offset");
static_assert(offsetof(GlobalObj32303b8, unk138) == 0x138, "GlobalObj32303b8::unk138 offset");

struct GlobalObj21a36f0
{
    bool Function7798f0(const NiPoint3_7544e0* a_pos);

    std::uint8_t unk00[0x40];
    std::uint8_t unk40;
};
static_assert(offsetof(GlobalObj21a36f0, unk40) == 0x40, "GlobalObj21a36f0::unk40 offset");

struct GlobalObj20acc20
{
    void Function991a30(std::uint32_t a_arg1, bool a_arg2);
};

extern std::uint8_t g_flag20b7490;      // external: 0x20b7490
extern GlobalObj32303b8* g_obj32303b8;  // external: 0x32303b8
extern GlobalObj21a36f0* g_obj21a36f0;  // external: 0x21a36f0
extern GlobalObj20acc20* g_obj20acc20;  // external: 0x20acc20

class PlayerCharacter
{
public:
    bool Function6abb10();
    CellObj7544e0* Function2f3e00();
    bool Function6d32c0(RefPtr7544e0& a_out);
    void Function7482b0(bool a_flag);
    void Function748650();
    void Function7544e0();  // compared: 0x7544e0

    std::uint8_t unk00[0x54];
    NiPoint3_7544e0 pos54;
};
static_assert(offsetof(PlayerCharacter, pos54) == 0x54, "PlayerCharacter::pos54 offset");

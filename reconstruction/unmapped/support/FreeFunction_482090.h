// Source exposure: mixed (the pinned image listing; community declarations and handle smart-pointer bodies through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormBase_482090, Ref_482090, RefPtr17ebe0_482090, RefPtr17ed00_482090, LoadHandle_482090, LoadBuf_482090, Entry_482090, ArrayBase_482090, Array_482090, TargetOwner_482090, SubObj_482090, State_482090, Function482090, Func_486970, Release_450980, g_nullHandle219e55c_482090, g_resetTimer17f4248, GetActor_637520, MoveItems_ce0980, RemoveUnordered, GetSeatUser_2ff140, ReserveMarker_2ff520, FindMarker_2ff700, Clear_4a5bd0, SetHandle_4a5c90, IsFlag5, GetA, GetB, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, unk00, unk04, unk08, unk0C, unk10, unk28, unk29, unk30, unk40, unk48, flags48, unk68, unk6C, unk7C, unk85, unkAC, entries, subObj28, state3C, targetOwner, timer78, targetHandle, markerIdx, loadHandle, data, capacity, size, base, a_items, a_to, a_from, a_count, a_itemSize, a_index, a_out, a_marker, a_flag, a_actor, a_flag1, a_flag2, a_handle, a_arg0, a_arg1, a_obj, a_self, a_buf, actor, count, i, changed, targetRef, seatOut, seatHandle, seatRef, remove, newMarker, marker, owner, handleCopy, tail, moveCount, e: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_482090
{
public:
    virtual ~FormBase_482090();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_482090) == 0x20, "FormBase_482090 size");

class Ref_482090 : public FormBase_482090, public BSHandleRefObject
{
public:
    BSPointerHandle<Ref_482090>* GetSeatUser_2ff140(BSPointerHandle<Ref_482090>* a_out, std::uint32_t a_marker,
        bool a_flag);  // callee at 0x2ff140
    void ReserveMarker_2ff520(std::uint32_t a_marker, Ref_482090* a_actor, bool a_flag1,
        bool a_flag2);                                                            // callee at 0x2ff520
    std::uint32_t FindMarker_2ff700(Ref_482090* a_actor, bool a_flag);            // callee at 0x2ff700
};

using RefPtr17ebe0_482090 = BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_482090>>;
using RefPtr17ed00_482090 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_482090>>;

class LoadHandle_482090
{
public:
    Ref_482090* GetActor_637520();  // callee at 0x637520
};

struct LoadBuf_482090
{
    bool IsFlag5() const { return (flags48 & 0x20u) != 0; }

    std::uint8_t      unk00[0x28];  // 00
    LoadHandle_482090 loadHandle;   // 28
    std::uint8_t      unk29[0x1F];  // 29
    std::uint16_t     flags48;      // 48
};
static_assert(offsetof(LoadBuf_482090, loadHandle) == 0x28, "LoadBuf_482090::loadHandle offset");
static_assert(offsetof(LoadBuf_482090, flags48) == 0x48, "LoadBuf_482090::flags48 offset");

struct Entry_482090
{
    std::int32_t  unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Entry_482090) == 0x10, "Entry_482090 size");

struct ArrayBase_482090
{
    void MoveItems_ce0980(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count,
        std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct Array_482090
{
    void RemoveUnordered(std::uint32_t a_index)
    {
        const std::uint32_t tail = base.size - a_index - 1u;
        const std::uint32_t moveCount = tail < 1u ? tail : 1u;
        base.MoveItems_ce0980(data, a_index, base.size - moveCount, moveCount, sizeof(Entry_482090));
        --base.size;
    }

    Entry_482090*    data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    ArrayBase_482090 base;      // 10
};
static_assert(offsetof(Array_482090, base) == 0x10, "Array_482090::base offset");

class TargetOwner_482090
{
public:
    void Clear_4a5bd0(bool a_flag);                                         // callee at 0x4a5bd0
    void SetHandle_4a5c90(const BSPointerHandle<Ref_482090>& a_handle);     // callee at 0x4a5c90
};

class SubObj_482090
{
public:
    virtual ~SubObj_482090();  // 00
    virtual void  Slot01();    // 01
    virtual void  Slot02();    // 02
    virtual void  Slot03();    // 03
    virtual void  Slot04();    // 04
    virtual void  Slot05();    // 05
    virtual void  Slot06();    // 06
    virtual void  Slot07();    // 07
    virtual void* GetB();      // 08
    virtual void* GetA();      // 09
};

void Func_486970(void* a_arg0, void* a_arg1);  // callee at 0x486970
void Release_450980(SubObj_482090* a_obj);     // callee at 0x450980

extern const BSPointerHandle<Ref_482090> g_nullHandle219e55c_482090;  // data at 0x219e55c
extern const float                       g_resetTimer17f4248;  // data at 0x17f4248

struct State_482090
{
    std::uint8_t                unk00[0x10];   // 00
    Array_482090                entries;       // 10
    SubObj_482090*              subObj28;      // 28
    std::uint8_t                unk30[0xC];    // 30
    std::int32_t                state3C;       // 3C
    void*                       unk40;         // 40
    std::uint8_t                unk48[0x18];   // 48
    TargetOwner_482090*         targetOwner;   // 60
    std::uint32_t               unk68;         // 68
    std::uint8_t                unk6C[0xC];    // 6C
    float                       timer78;       // 78
    std::uint32_t               unk7C;         // 7C
    BSPointerHandle<Ref_482090> targetHandle;  // 80
    std::uint8_t                markerIdx;     // 84
    std::uint8_t                unk85[0x27];   // 85
    bool                        unkAC;         // AC
};
static_assert(offsetof(State_482090, entries) == 0x10, "State_482090::entries offset");
static_assert(offsetof(State_482090, subObj28) == 0x28, "State_482090::subObj28 offset");
static_assert(offsetof(State_482090, state3C) == 0x3C, "State_482090::state3C offset");
static_assert(offsetof(State_482090, targetOwner) == 0x60, "State_482090::targetOwner offset");
static_assert(offsetof(State_482090, timer78) == 0x78, "State_482090::timer78 offset");
static_assert(offsetof(State_482090, targetHandle) == 0x80, "State_482090::targetHandle offset");
static_assert(offsetof(State_482090, unkAC) == 0xAC, "State_482090::unkAC offset");

void Function482090(State_482090* a_self, LoadBuf_482090* a_buf);  // compared: 0x482090

// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BufferOwnerdcd060, BufferOwnerde7d10, BufferOwnerde7ee0, BufferOwnerded9c0, BufferOwnere18560, BufferOwnere185d0: GUESS(low) STANDIN; what each object is for is not known
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GMemoryHeap.h
// CountedCore, HeapBuffer, buffer, data: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include <cstdint>

class CountedCore
{
public:
    virtual ~CountedCore();  // callee at 0xcf3100

    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }
};

// One block of the heap.
struct HeapBuffer
{
    ~HeapBuffer() { g_globalHeap->Free(data); }  // the heap is at 0x3275ae0

    void* data;  // 00
};

class BufferOwnerdcd060 : public CountedCore
{
public:
    BufferOwnerdcd060();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HeapBuffer    buffer;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(BufferOwnerdcd060) == 0x40, "the size the deleting destructor gives");

class BufferOwnerde7d10 : public CountedCore
{
public:
    BufferOwnerde7d10();

    std::uint64_t unk08;  // 08
    HeapBuffer    buffer;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(BufferOwnerde7d10) == 0x28, "the size the deleting destructor gives");

class BufferOwnerde7ee0 : public CountedCore
{
public:
    BufferOwnerde7ee0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HeapBuffer    buffer;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(BufferOwnerde7ee0) == 0x38, "the size the deleting destructor gives");

class BufferOwnerded9c0 : public CountedCore
{
public:
    BufferOwnerded9c0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    HeapBuffer    buffer;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
};
static_assert(sizeof(BufferOwnerded9c0) == 0x180, "the size the deleting destructor gives");

class BufferOwnere18560 : public CountedCore
{
public:
    BufferOwnere18560();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    HeapBuffer    buffer;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(BufferOwnere18560) == 0x58, "the size the deleting destructor gives");

class BufferOwnere185d0 : public CountedCore
{
public:
    BufferOwnere185d0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    HeapBuffer    buffer;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(BufferOwnere185d0) == 0x58, "the size the deleting destructor gives");

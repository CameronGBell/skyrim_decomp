// Source exposure: mixed (this project's unit for 0xe64100; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TextObject_e64220: GUESS(low) STANDIN
// kLastPlainKind, listener, unk99, unkA0, unkB0, unkB8, unk80, a_object, unk08, unk0C, unk10, unk14, unk18, unk19, unk1A, unk1B, unk1C, unk1D, a_unk08, a_unk0C, a_unk18, a_unk1C, Buffer80_e64220, Value98_e64220, value98, unk98, data, size, capacity, array20, array38, sub50, unk9A, unkA8, unkC0, static_assert: GUESS(low)
// Array20_e64100, Array38_e64100, Sub50_e64100, ListenerHandle_e64100, NodeBlock_e64100, g_heap_e64100, Free, Reset: from the included headers, labelled there
#pragma once

#include "FreeFunction_e64100.h"

#include <cstdint>
#include <cstring>

// The buffer at 80: a block, its size and its capacity; empty at first.
struct Buffer80_e64220
{
    Buffer80_e64220() : data(nullptr), size(0), capacity(0) {}

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(Buffer80_e64220) == 0x18, "Buffer80_e64220 size");

// The value at 98; a kind above kLastPlainKind has a block at A0.
struct Value98_e64220
{
    std::uint8_t unk98;     // 98
    std::uint8_t unk99;     // 99
    std::uint8_t unk9A[6];  // 9A
    void*        unkA0;     // A0
};
static_assert(sizeof(Value98_e64220) == 0x10, "Value98_e64220 size");

// The object of the merged Owner_e64100, whose destructor is a function of its own there. This is the function that also frees it.
class TextObject_e64220
{
public:
    // guess: a greater kind has a block at A0.
    static constexpr std::uint8_t kLastPlainKind = 0xE;

    TextObject_e64220(float a_unk08, float a_unk0C, bool a_unk18, bool a_unk1C);  // compared: 0xe63af0
    // Leaves the listener first; the arrays and buffers follow.
    virtual ~TextObject_e64220()
    {
        listener.Reset();
        if (value98.unk99 > kLastPlainKind) {
            g_heap_e64100->Free(value98.unkA0);
        }
        delete unkB0;
        delete unkB8;
        g_heap_e64100->Free(unk80.data);
    }  // compared: 0xe64220

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { g_heap_e64100->Free(a_object); }

    float                 unk08;      // 08
    float                 unk0C;      // 0C
    float                 unk10;      // 10
    float                 unk14;      // 14
    bool                  unk18;      // 18
    bool                  unk19;      // 19
    bool                  unk1A;      // 1A
    bool                  unk1B;      // 1B
    bool                  unk1C;      // 1C
    bool                  unk1D;      // 1D
    Array20_e64100        array20;    // 20
    Array38_e64100        array38;    // 38
    Sub50_e64100          sub50;      // 50
    ListenerHandle_e64100 listener;   // 70
    Buffer80_e64220       unk80;      // 80
    Value98_e64220        value98;    // 98
    std::uint64_t         unkA8;      // A8
    NodeBlock_e64100*     unkB0;      // B0
    NodeBlock_e64100*     unkB8;      // B8
    std::int32_t          unkC0;      // C0
};
static_assert(sizeof(TextObject_e64220) == 0xC8, "the size the deleting destructor gives");

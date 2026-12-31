// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTMessageQueue, NiPointer, NiAVObject: EXE_RTTI
// BSTMessageQueue::Slot01 to BSTMessageQueue::Slot04: GUESS(low)
// Object11f5490, Object11f5490::~Object11f5490, Object11f5490::unk00, Object11f5490::array10, Object11f5490::unk28, Object11f5490::queue50, Object11f5490::queue870, Object11f5490::unk1090, Object11f5490::part10A0, Object11f5490::part10C8: GUESS(low); the class is not identified
// ObjectQueue11f5490, ObjectQueue11f5490::unk08, Array11f7630, Array11f7630::unk00, Part11f7740, Part11f7740::unk00, Array11f7590, Array11f7590::unk00: GUESS(low) STANDIN; members destroyed out of line, by their destructors' addresses
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

template <class T>
class NiPointer;

template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue() {}  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
};

// guess: a queue that keeps its messages inside itself.
class ObjectQueue11f5490 : public BSTMessageQueue<NiPointer<NiAVObject>>
{
public:
    ~ObjectQueue11f5490() override {}

    std::uint8_t unk08[0x818];  // 08
};
static_assert(sizeof(ObjectQueue11f5490) == 0x820, "ObjectQueue11f5490 size");

class Array11f7630
{
public:
    ~Array11f7630();  // compared callee: 0x11f7630

    std::uint64_t unk00[3];  // 00
};

class Part11f7740
{
public:
    ~Part11f7740();  // callee at 0x11f7740

    std::uint64_t unk00[5];  // 00
};

class Array11f7590
{
public:
    ~Array11f7590();  // compared callee: 0x11f7590

    std::uint64_t unk00[3];  // 00
};

class Object11f5490
{
public:
    ~Object11f5490();  // compared: 0x11f5490

    std::uint8_t        unk00[0x10];    // 0000
    Array11f7630        array10;        // 0010
    std::uint8_t        unk28[0x28];    // 0028
    ObjectQueue11f5490  queue50;        // 0050
    ObjectQueue11f5490  queue870;       // 0870
    std::uint8_t        unk1090[0x10];  // 1090
    Part11f7740         part10A0;       // 10A0
    Array11f7590        part10C8;       // 10C8
};
static_assert(offsetof(Object11f5490, array10) == 0x10, "Object11f5490::array10 offset");
static_assert(offsetof(Object11f5490, queue50) == 0x50, "Object11f5490::queue50 offset");
static_assert(offsetof(Object11f5490, queue870) == 0x870, "Object11f5490::queue870 offset");
static_assert(offsetof(Object11f5490, part10A0) == 0x10A0, "Object11f5490::part10A0 offset");
static_assert(offsetof(Object11f5490, part10C8) == 0x10C8, "Object11f5490::part10C8 offset");

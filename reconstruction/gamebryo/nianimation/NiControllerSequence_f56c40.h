// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject, BSFixedString, KeyMatcher, TextKeyEntry, TextKeyContainer, NiControllerSequence, Functionf56c40, Functioneb1270, Copy, Slot01, Slot02, ms_totalObjects, kInvalidFloat17f4248, refCount, data, unk00, unk10, unk18, unk38, textKeys, count, entries, time, text, a_rhs, a_key: GUESS(low) STANDIN
// Observed offsets: NiRefObject::refCount (0x08), KeyMatcher::unk10 (0x10), KeyMatcher::unk18 (0x18), TextKeyEntry::time (0x00), TextKeyEntry::text (0x08), TextKeyContainer::count (0x18), TextKeyContainer::entries (0x20), NiControllerSequence::textKeys (0x38)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float kInvalidFloat17f4248;  // data at 0x17f4248

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    bool Functioneb1270() const;              // callee at 0xeb1270
    void Copy(const BSFixedString& a_rhs);    // callee at 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiRefObject
{
public:
    NiRefObject()
        : refCount(0)
    {
        // atomic increment of global live object count on construction
        _InterlockedIncrement(&ms_totalObjects);
    }

    virtual ~NiRefObject()  // 00
    {
        // atomic decrement of global live object count on destruction
        _InterlockedDecrement(&ms_totalObjects);
    }

    // volatile: atomic refcount storage for interlocked operations
    volatile long refCount;  // 08

    // volatile: global live object count updated atomically
    static volatile long ms_totalObjects;  // data at 0x331c620
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class KeyMatcher : public NiRefObject
{
public:
    explicit KeyMatcher(const BSFixedString& a_key)
        : NiRefObject()
        , unk10()
        , unk18()
    {
        unk18.Copy(a_key);
    }

    ~KeyMatcher() override {}

    virtual void Slot01();                                   // 01
    virtual bool Slot02(const BSFixedString& a_key);         // 02

    BSFixedString unk10;  // 10
    BSFixedString unk18;  // 18
};
static_assert(offsetof(KeyMatcher, unk10) == 0x10, "KeyMatcher::unk10 offset");
static_assert(offsetof(KeyMatcher, unk18) == 0x18, "KeyMatcher::unk18 offset");
static_assert(sizeof(KeyMatcher) == 0x20, "KeyMatcher size");

struct TextKeyEntry
{
    float         time;  // 00
    BSFixedString text;  // 08
};
static_assert(offsetof(TextKeyEntry, time) == 0x00, "TextKeyEntry::time offset");
static_assert(offsetof(TextKeyEntry, text) == 0x08, "TextKeyEntry::text offset");
static_assert(sizeof(TextKeyEntry) == 0x10, "TextKeyEntry size");

struct TextKeyContainer
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t count;        // 18
    TextKeyEntry* entries;      // 20
};
static_assert(offsetof(TextKeyContainer, count) == 0x18, "TextKeyContainer::count offset");
static_assert(offsetof(TextKeyContainer, entries) == 0x20, "TextKeyContainer::entries offset");

class NiControllerSequence
{
public:
    float Functionf56c40(const BSFixedString& a_key);  // compared: 0xf56c40

    std::uint8_t      unk00[0x38];  // 00
    TextKeyContainer* textKeys;     // 38
};
static_assert(offsetof(NiControllerSequence, textKeys) == 0x38, "NiControllerSequence::textKeys offset");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSStoryTeller::ctor, ScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryTeller* structs/helpers/globals/fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSStoryTeller;

extern BGSStoryTeller* g_storyTellerSingleton;
extern std::uint8_t g_storyTellerMapSentinel;

struct __declspec(novtable) StoryTellerEventSinkBase
{
    StoryTellerEventSinkBase() {}
    virtual ~StoryTellerEventSinkBase();
};
static_assert(sizeof(StoryTellerEventSinkBase) == 0x08, "StoryTellerEventSinkBase size");

template <class T>
struct StoryTellerSingletonBase
{
    StoryTellerSingletonBase()
    {
        g_storyTellerSingleton = static_cast<T*>(this);
    }

    ~StoryTellerSingletonBase();

    std::uint8_t unk00; // 00
};

struct StoryTellerArrayAlloc
{
    StoryTellerArrayAlloc();
    ~StoryTellerArrayAlloc();

    void* data;             // 00
    std::uint32_t capacity; // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(StoryTellerArrayAlloc) == 0x10, "StoryTellerArrayAlloc size");

struct StoryTellerArraySize
{
    StoryTellerArraySize();
    ~StoryTellerArraySize();

    std::uint32_t size; // 00
};
static_assert(sizeof(StoryTellerArraySize) == 0x04, "StoryTellerArraySize size");

struct StoryTellerArrayA : StoryTellerArrayAlloc
{
    StoryTellerArrayA()
        : StoryTellerArrayAlloc()
        , sizeHolder()
    {
    }

    ~StoryTellerArrayA();

    StoryTellerArraySize sizeHolder; // 10
};
static_assert(sizeof(StoryTellerArrayA) == 0x18, "StoryTellerArrayA size");

struct StoryTellerArrayB : StoryTellerArrayAlloc
{
    StoryTellerArrayB()
        : StoryTellerArrayAlloc()
        , sizeHolder()
    {
    }

    ~StoryTellerArrayB();

    StoryTellerArraySize sizeHolder; // 10
};
static_assert(sizeof(StoryTellerArrayB) == 0x18, "StoryTellerArrayB size");

struct StoryTellerHashMap
{
    StoryTellerHashMap()
        : unk0C(0)
        , unk10(0)
        , unk14(0)
        , sentinel(&g_storyTellerMapSentinel)
        , entries(nullptr)
    {
    }

    ~StoryTellerHashMap();

    std::uint8_t unk00[0x0C]; // 00
    std::uint32_t unk0C;      // 0C (B4)
    std::uint32_t unk10;      // 10 (B8)
    std::uint32_t unk14;      // 14 (BC)
    void* sentinel;           // 18 (C0)
    std::uint8_t unk20[0x08]; // 20 (C8)
    void* entries;            // 28 (D0)
};
static_assert(offsetof(StoryTellerHashMap, unk0C) == 0x0C, "unk0C");
static_assert(offsetof(StoryTellerHashMap, unk14) == 0x14, "unk14");
static_assert(offsetof(StoryTellerHashMap, sentinel) == 0x18, "sentinel");
static_assert(offsetof(StoryTellerHashMap, entries) == 0x28, "entries");

struct StoryTellerEventSource
{
    void AddEventSink(BGSStoryTeller* a_sink);
};

struct StoryTellerEventSourceHolder
{
    std::uint8_t unk00[0xAA8];          // 000
    StoryTellerEventSource questSource; // AA8
};
static_assert(offsetof(StoryTellerEventSourceHolder, questSource) == 0xAA8, "questSource");

StoryTellerEventSourceHolder* GetStoryTellerEventSourceHolder();

class BGSStoryTeller
    : public StoryTellerSingletonBase<BGSStoryTeller>
    , public StoryTellerEventSinkBase
{
public:
    BGSStoryTeller();

    StoryTellerArrayA array10; // 10
    StoryTellerArrayA array28; // 28
    StoryTellerArrayB array40; // 40
    StoryTellerArrayB array58; // 58
    StoryTellerArrayB array70; // 70
    StoryTellerArrayB array88; // 88
    std::uint8_t unkA0;        // A0
    StoryTellerHashMap mapA8;  // A8
};
static_assert(offsetof(BGSStoryTeller, array10) == 0x10, "array10");
static_assert(offsetof(BGSStoryTeller, array28) == 0x28, "array28");
static_assert(offsetof(BGSStoryTeller, array40) == 0x40, "array40");
static_assert(offsetof(BGSStoryTeller, array58) == 0x58, "array58");
static_assert(offsetof(BGSStoryTeller, array70) == 0x70, "array70");
static_assert(offsetof(BGSStoryTeller, array88) == 0x88, "array88");
static_assert(offsetof(BGSStoryTeller, unkA0) == 0xA0, "unkA0");
static_assert(offsetof(BGSStoryTeller, mapA8) == 0xA8, "mapA8");

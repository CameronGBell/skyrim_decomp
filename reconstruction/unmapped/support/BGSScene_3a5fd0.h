// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSScene: CRASHLOGGER_PDB(59818@2026.10.24)
// SceneAllocTagGuard, SceneFormBase, SceneArrayAllocBase, SceneArrayCountBase, SceneArrayA, SceneArrayB, SceneArrayC, SceneConditions, g_sceneTlsMemTag, formType1A, arr20, arr38, arr50, arr68, arr80, unk98, unkA0, condA8, unkB0, flagB8, unkBC, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_sceneTlsMemTag;  // tls:0x768

struct SceneAllocTagGuard
{
    explicit SceneAllocTagGuard(std::uint32_t a_tag)
        : prevTag(g_sceneTlsMemTag)
    {
        g_sceneTlsMemTag = a_tag;
    }

    ~SceneAllocTagGuard()
    {
        g_sceneTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

class SceneFormBase
{
public:
    SceneFormBase();           // 0x1e3020
    virtual ~SceneFormBase();  // 0x1e3350

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(SceneFormBase, formType1A) == 0x1A, "formType1A offset");
static_assert(sizeof(SceneFormBase) == 0x20, "SceneFormBase size");

struct SceneArrayAllocBase
{
    SceneArrayAllocBase();   // 0xce0cb0
    ~SceneArrayAllocBase();  // 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(SceneArrayAllocBase) == 0x10, "SceneArrayAllocBase size");

struct SceneArrayCountBase
{
    SceneArrayCountBase();  // 0xce0970

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SceneArrayCountBase) == 0x08, "SceneArrayCountBase size");

struct SceneArrayA
    : public SceneArrayAllocBase
    , public SceneArrayCountBase
{
    SceneArrayA()
        : SceneArrayAllocBase()
        , SceneArrayCountBase()
    {
    }

    ~SceneArrayA();  // 0x3aa380
};
static_assert(sizeof(SceneArrayA) == 0x18, "SceneArrayA size");

struct SceneArrayB
    : public SceneArrayAllocBase
    , public SceneArrayCountBase
{
    SceneArrayB()
        : SceneArrayAllocBase()
        , SceneArrayCountBase()
    {
    }

    ~SceneArrayB();  // 0x20aa40
};
static_assert(sizeof(SceneArrayB) == 0x18, "SceneArrayB size");

struct SceneArrayC
    : public SceneArrayAllocBase
    , public SceneArrayCountBase
{
    SceneArrayC()
        : SceneArrayAllocBase()
        , SceneArrayCountBase()
    {
    }

    ~SceneArrayC();  // 0x3aa320
};
static_assert(sizeof(SceneArrayC) == 0x18, "SceneArrayC size");

struct SceneConditions
{
    SceneConditions();  // 0x4a67f0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(SceneConditions) == 0x08, "SceneConditions size");

class BGSScene : public SceneFormBase
{
public:
    BGSScene();  // compared: 0x3a5fd0

    SceneArrayA     arr20;   // 20
    SceneArrayB     arr38;   // 38
    SceneArrayB     arr50;   // 50
    SceneArrayB     arr68;   // 68
    SceneArrayC     arr80;   // 80
    std::uint64_t   unk98;   // 98
    std::uint32_t   unkA0;   // A0
    std::uint32_t   unkA4;   // A4
    SceneConditions condA8;  // A8
    std::uint64_t   unkB0;   // B0
    std::uint8_t    flagB8;    // B8
    std::uint8_t    unkB9[3];  // B9
    std::int32_t    unkBC;     // BC
    float           unkC0;     // C0
};
static_assert(offsetof(BGSScene, arr20) == 0x20, "arr20 offset");
static_assert(offsetof(BGSScene, arr80) == 0x80, "arr80 offset");
static_assert(offsetof(BGSScene, unk98) == 0x98, "unk98 offset");
static_assert(offsetof(BGSScene, condA8) == 0xA8, "condA8 offset");
static_assert(offsetof(BGSScene, flagB8) == 0xB8, "flagB8 offset");
static_assert(offsetof(BGSScene, unkBC) == 0xBC, "unkBC offset");
static_assert(offsetof(BGSScene, unkC0) == 0xC0, "unkC0 offset");

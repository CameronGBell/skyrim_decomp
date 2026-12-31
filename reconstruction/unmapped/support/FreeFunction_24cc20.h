// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FadeData_24cc20, BSFixedString_24cc20, NiUpdateData_24cc20, NiExtraData_24cc20, FadeExtraData_24cc20, NiAVObject_24cc20, NiNode_24cc20, Owner_24cc20, MemoryManager_24cc20, Function24cc20: GUESS(low) STANDIN
// g_maxCount_20a6dd0, g_defaultDuration_20a6cb0, g_memMgrState_369ac98, g_memMgr_369a810, g_extraName_31a4fd0, g_nodeName_1806ad8, CreateNode_24cdd0: GUESS(low) STANDIN
// elapsed00, duration04, alpha08, count0C, data, time, flags, refCount08, name10, data18, unk00, rootNode08, unk10, enabled20, activeCount24, EnsureInit, Allocate, AddExtraData, SetName, UpdateAlpha, Update, AttachChild, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_maxCount_20a6dd0;       // external: 0x20a6dd0
extern float         g_defaultDuration_20a6cb0; // external: 0x20a6cb0
extern std::uint32_t g_memMgrState_369ac98;    // external: 0x369ac98
extern const char    g_nodeName_1806ad8[];     // external: 0x1806ad8

struct BSFixedString_24cc20
{
    explicit BSFixedString_24cc20(const char* a_text);  // external: 0xeb0f90
    ~BSFixedString_24cc20();                            // external: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_24cc20) == 0x08, "BSFixedString_24cc20 size");

extern const BSFixedString_24cc20 g_extraName_31a4fd0;  // external: 0x31a4fd0

struct MemoryManager_24cc20
{
    void  EnsureInit(std::uint32_t* a_state);                                           // external: 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignRequired);  // external: 0xcde250

    std::uint64_t opaque00;  // 00
};

extern MemoryManager_24cc20 g_memMgr_369a810;  // external: 0x369a810

struct FadeData_24cc20
{
    float         elapsed00;   // 00
    float         duration04;  // 04
    float         alpha08;     // 08
    std::uint32_t count0C;     // 0C
};
static_assert(sizeof(FadeData_24cc20) == 0x10, "FadeData_24cc20 size");

struct NiUpdateData_24cc20
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData_24cc20) == 0x08, "NiUpdateData_24cc20 size");

class NiExtraData_24cc20
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_369ac98 != 2u) {
            g_memMgr_369a810.EnsureInit(&g_memMgrState_369ac98);
        }
        return g_memMgr_369a810.Allocate(a_size, 0u, false);
    }

    explicit NiExtraData_24cc20(const BSFixedString_24cc20& a_name);  // external: 0xef9aa0
    virtual ~NiExtraData_24cc20();                                    // 00

    std::uint64_t        refCount08;  // 08
    BSFixedString_24cc20 name10;      // 10
};
static_assert(sizeof(NiExtraData_24cc20) == 0x18, "NiExtraData_24cc20 size");

class FadeExtraData_24cc20 : public NiExtraData_24cc20
{
public:
    explicit FadeExtraData_24cc20(const FadeData_24cc20& a_data) :
        NiExtraData_24cc20(g_extraName_31a4fd0),
        data18(a_data)
    {
    }

    ~FadeExtraData_24cc20() override;  // 00

    FadeData_24cc20 data18;  // 18
};
static_assert(offsetof(FadeExtraData_24cc20, data18) == 0x18, "FadeExtraData_24cc20::data18 offset");
static_assert(sizeof(FadeExtraData_24cc20) == 0x28, "FadeExtraData_24cc20 size");

class NiAVObject_24cc20
{
public:
    virtual ~NiAVObject_24cc20();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();

    void AddExtraData(NiExtraData_24cc20* a_extra);       // external: 0xeead40
    void SetName(const BSFixedString_24cc20& a_name);     // external: 0xeeac80
    void UpdateAlpha(const float* a_alpha);               // external: 0x152d9e0
    void Update(NiUpdateData_24cc20& a_data);             // external: 0xee0930
};

class NiNode_24cc20 : public NiAVObject_24cc20
{
public:
    virtual void AttachChild(NiAVObject_24cc20* a_child, bool a_firstAvail);  // 35 (0x1A8)
};

struct Owner_24cc20
{
    std::uint64_t  unk00;          // 00
    NiNode_24cc20* rootNode08;     // 08
    std::uint8_t   unk10[0x10];    // 10
    bool           enabled20;      // 20
    std::uint32_t  activeCount24;  // 24
};
static_assert(offsetof(Owner_24cc20, rootNode08) == 0x08, "Owner_24cc20::rootNode08 offset");
static_assert(offsetof(Owner_24cc20, enabled20) == 0x20, "Owner_24cc20::enabled20 offset");
static_assert(offsetof(Owner_24cc20, activeCount24) == 0x24, "Owner_24cc20::activeCount24 offset");

NiAVObject_24cc20* CreateNode_24cdd0(Owner_24cc20* a_self, std::uint16_t a_count);  // external: 0x24cdd0

void Function24cc20(Owner_24cc20* a_self, std::uint32_t a_count, float a_duration, std::uint32_t a_unused);  // compared: 0x24cc20

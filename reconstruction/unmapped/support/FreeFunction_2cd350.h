// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_toiHigher1b5be68, g_toiForced1b5be8c, g_defaultGravity1824808, RefObj_2cd350, RefPtr_2cd350, ToiThresholds_2cd350, WorldCinfoBase_2cd350, WorldCinfo_2cd350, DispatcherParams_2cd350, Dispatcher_2cd350, WorldSubC8_2cd350, PhysicsWorld_2cd350, WorldWrapper_2cd350, Function2cd350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float g_toiHigher1b5be68;       // external: 0x1b5be68
extern const float g_toiForced1b5be8c;       // external: 0x1b5be8c
extern const float g_defaultGravity1824808;  // external: 0x1824808

class RefObj_2cd350
{
public:
    virtual ~RefObj_2cd350() {}

    void RemoveReference_aa2770();  // callee at 0xaa2770

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  refCount;         // 0A
};
static_assert(sizeof(RefObj_2cd350) == 0x10, "RefObj_2cd350 size");

template <class T>
class RefPtr_2cd350
{
public:
    ~RefPtr_2cd350()
    {
        if (ptr) {
            ptr->RemoveReference_aa2770();
        }
        ptr = nullptr;
    }

    T* ptr;  // 00
};

struct ToiThresholds_2cd350
{
    float simplifiedToi;  // 00
    float toi;            // 04
    float toiHigher;      // 08
    float toiForced;      // 0C
};
static_assert(sizeof(ToiThresholds_2cd350) == 0x10, "ToiThresholds_2cd350 size");

class WorldCinfoBase_2cd350 : public RefObj_2cd350
{
public:
    WorldCinfoBase_2cd350(const WorldCinfoBase_2cd350& a_rhs);  // callee at 0x2d0920
    ~WorldCinfoBase_2cd350() override {}

    std::uint8_t                 unk10[0x48];                  // 10
    RefPtr_2cd350<RefObj_2cd350> collisionFilter58;            // 58
    RefPtr_2cd350<RefObj_2cd350> convexListFilter60;           // 60
    float                        expectedMaxLinearVelocity68;  // 68
    std::int32_t                 unk6C;                        // 6C
    float                        expectedMinPsiDeltaTime70;    // 70
    RefPtr_2cd350<RefObj_2cd350> memoryWatchDog78;             // 78
    std::int32_t                 unk80;                        // 80
    std::int8_t                  contactPointGeneration84;     // 84
    std::uint8_t                 unk85[0x23];                  // 85
    bool                         enableToiWeldRejectionA8;     // A8
    std::uint8_t                 unkA9[0x2F];                  // A9
    ToiThresholds_2cd350         toiThresholdsD8;              // D8
    bool                         enableDeactivationE8;         // E8
    std::int8_t                  simulationTypeE9;             // E9
    std::uint8_t                 unkEA[0x16];                  // EA
};
static_assert(offsetof(WorldCinfoBase_2cd350, collisionFilter58) == 0x58, "collisionFilter58 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, convexListFilter60) == 0x60, "convexListFilter60 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, expectedMaxLinearVelocity68) == 0x68, "expectedMaxLinearVelocity68 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, expectedMinPsiDeltaTime70) == 0x70, "expectedMinPsiDeltaTime70 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, memoryWatchDog78) == 0x78, "memoryWatchDog78 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, contactPointGeneration84) == 0x84, "contactPointGeneration84 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, enableToiWeldRejectionA8) == 0xA8, "enableToiWeldRejectionA8 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, toiThresholdsD8) == 0xD8, "toiThresholdsD8 offset");
static_assert(offsetof(WorldCinfoBase_2cd350, simulationTypeE9) == 0xE9, "simulationTypeE9 offset");
static_assert(sizeof(WorldCinfoBase_2cd350) == 0x100, "WorldCinfoBase_2cd350 size");

class WorldCinfo_2cd350 : public WorldCinfoBase_2cd350
{
public:
    ~WorldCinfo_2cd350() override = default;
};
static_assert(sizeof(WorldCinfo_2cd350) == 0x100, "WorldCinfo_2cd350 size");

struct DispatcherParams_2cd350
{
    float                gravityLen00;        // 00
    float                subVal04;            // 04
    float                minPsiDeltaTime08;   // 08
    float                maxLinearVelocity0C; // 0C
    ToiThresholds_2cd350 toiThresholds10;     // 10
    std::uint16_t        u20;                 // 20
    std::uint16_t        u22;                 // 22
    std::uint16_t        u24;                 // 24
    std::uint16_t        u26;                 // 26
    bool                 multiThreaded28;     // 28
    bool                 genModeEq2_29;       // 29
    bool                 genModeGe1_2A;       // 2A
    bool                 weldRejection2B;     // 2B
};
static_assert(sizeof(DispatcherParams_2cd350) == 0x2C, "DispatcherParams_2cd350 size");

struct Dispatcher_2cd350
{
    void ApplyParams_b35320(const DispatcherParams_2cd350& a_params);  // callee at 0xb35320
};

struct WorldSubC8_2cd350
{
    std::uint8_t unk00[0x10];  // 00
    float        val10;        // 10
};

struct PhysicsWorld_2cd350
{
    std::uint8_t       unk00[0x20];   // 00
    __m128             gravity20;     // 20
    std::uint8_t       unk30[0x98];   // 30
    WorldSubC8_2cd350* subC8;         // C8
    std::uint64_t      unkD0;         // D0
    Dispatcher_2cd350* dispatcherD8;  // D8
};
static_assert(offsetof(PhysicsWorld_2cd350, gravity20) == 0x20, "gravity20 offset");
static_assert(offsetof(PhysicsWorld_2cd350, subC8) == 0xC8, "subC8 offset");
static_assert(offsetof(PhysicsWorld_2cd350, dispatcherD8) == 0xD8, "dispatcherD8 offset");

struct WorldWrapper_2cd350
{
    virtual ~WorldWrapper_2cd350() = default;  // 000
    virtual void Unk01() = 0; virtual void Unk02() = 0; virtual void Unk03() = 0; virtual void Unk04() = 0;
    virtual void Unk05() = 0; virtual void Unk06() = 0; virtual void Unk07() = 0; virtual void Unk08() = 0;
    virtual void Unk09() = 0; virtual void Unk0A() = 0; virtual void Unk0B() = 0; virtual void Unk0C() = 0;
    virtual void Unk0D() = 0; virtual void Unk0E() = 0; virtual void Unk0F() = 0; virtual void Unk10() = 0;
    virtual void Unk11() = 0; virtual void Unk12() = 0; virtual void Unk13() = 0; virtual void Unk14() = 0;
    virtual void Unk15() = 0; virtual void Unk16() = 0; virtual void Unk17() = 0; virtual void Unk18() = 0;
    virtual void Unk19() = 0; virtual void Unk1A() = 0; virtual void Unk1B() = 0; virtual void Unk1C() = 0;
    virtual void Unk1D() = 0; virtual void Unk1E() = 0; virtual void Unk1F() = 0; virtual void Unk20() = 0;
    virtual void Unk21() = 0; virtual void Unk22() = 0; virtual void Unk23() = 0; virtual void Unk24() = 0;
    virtual void Unk25() = 0; virtual void Unk26() = 0;
    virtual PhysicsWorld_2cd350* GetWorld() const = 0;  // 138

    std::uint8_t      unk08[0xC5D8];    // 0008
    WorldCinfo_2cd350 worldCinfoC5E0;   // C5E0
    std::uint8_t      unkC6E0[0x22];    // C6E0
    bool              flagC702;         // C702
};
static_assert(offsetof(WorldWrapper_2cd350, worldCinfoC5E0) == 0xC5E0, "worldCinfoC5E0 offset");
static_assert(offsetof(WorldWrapper_2cd350, flagC702) == 0xC702, "flagC702 offset");

void Function2cd350(bool a_enable, WorldWrapper_2cd350* a_world, float a_forcedTois);  // compared: 0x2cd350

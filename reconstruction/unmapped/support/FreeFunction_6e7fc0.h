// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through included bscore headers, community declarations, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Function6e7fc0, Process_6e7fc0, Actor_6e7fc0, Package_6e7fc0, ProcData_6e7fc0, SaveLoad_6e7fc0: GUESS(low) STANDIN
// ExtraDataList_6e7fc0, BaseVisitor_6e7fc0, Visitor_6e7fc0, g_saveLoad_6e7fc0, g_visitFloat_6e7fc0: GUESS(low) STANDIN
// middleHigh08, package20, kind24, lock00, lock18, extraList70, flags204, flags340, TestBit_6e7fc0, GetPackage_721f50, GetProcData_7220d0, CanVisit_6eb500, Visit_6e7dd0, IsInRagdoll_687c20, IsCharacter_673b40, Update_6a4530, HasType_1573e0, VFunc70, VFuncAC, a_process, a_actor, a_package, a_data, a_visitor, a_value, a_flag1, a_flag2, a_mode, a_type, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

struct Package_6e7fc0
{
    std::uint8_t unk00[0x24];
    std::uint8_t kind24;
};
static_assert(offsetof(Package_6e7fc0, kind24) == 0x24, "Package_6e7fc0::kind24 offset");

struct ProcData_6e7fc0
{
    BSSpinLock lock00;
};
static_assert(offsetof(ProcData_6e7fc0, lock00) == 0x0, "ProcData_6e7fc0::lock00 offset");

struct ExtraDataList_6e7fc0
{
    bool HasType_1573e0(std::uint32_t a_type);

    std::uint8_t unk00[0x18];
    BSReadWriteLock lock18;
};
static_assert(offsetof(ExtraDataList_6e7fc0, lock18) == 0x18, "ExtraDataList_6e7fc0::lock18 offset");

struct SaveLoad_6e7fc0
{
    std::uint8_t unk00[0x340];
    std::uint32_t flags340;
};
static_assert(offsetof(SaveLoad_6e7fc0, flags340) == 0x340, "SaveLoad_6e7fc0::flags340 offset");

struct BaseVisitor_6e7fc0
{
    virtual ~BaseVisitor_6e7fc0() {}
};

struct Visitor_6e7fc0 : BaseVisitor_6e7fc0
{
    ~Visitor_6e7fc0() override {}
};

class Actor_6e7fc0
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();
    virtual void VFunc5D();
    virtual void VFunc5E();
    virtual void VFunc5F();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual void VFunc62();
    virtual void VFunc63();
    virtual void VFunc64();
    virtual void VFunc65();
    virtual void VFunc66();
    virtual void VFunc67();
    virtual void VFunc68();
    virtual void VFunc69();
    virtual void VFunc6A();
    virtual void VFunc6B();
    virtual void VFunc6C();
    virtual void VFunc6D();
    virtual void VFunc6E();
    virtual void VFunc6F();
    virtual void* VFunc70();  // 380
    virtual void VFunc71();
    virtual void VFunc72();
    virtual void VFunc73();
    virtual void VFunc74();
    virtual void VFunc75();
    virtual void VFunc76();
    virtual void VFunc77();
    virtual void VFunc78();
    virtual void VFunc79();
    virtual void VFunc7A();
    virtual void VFunc7B();
    virtual void VFunc7C();
    virtual void VFunc7D();
    virtual void VFunc7E();
    virtual void VFunc7F();
    virtual void VFunc80();
    virtual void VFunc81();
    virtual void VFunc82();
    virtual void VFunc83();
    virtual void VFunc84();
    virtual void VFunc85();
    virtual void VFunc86();
    virtual void VFunc87();
    virtual void VFunc88();
    virtual void VFunc89();
    virtual void VFunc8A();
    virtual void VFunc8B();
    virtual void VFunc8C();
    virtual void VFunc8D();
    virtual void VFunc8E();
    virtual void VFunc8F();
    virtual void VFunc90();
    virtual void VFunc91();
    virtual void VFunc92();
    virtual void VFunc93();
    virtual void VFunc94();
    virtual void VFunc95();
    virtual void VFunc96();
    virtual void VFunc97();
    virtual void VFunc98();
    virtual void VFunc99();
    virtual void VFunc9A();
    virtual void VFunc9B();
    virtual void VFunc9C();
    virtual void VFunc9D();
    virtual void VFunc9E();
    virtual void VFunc9F();
    virtual void VFuncA0();
    virtual void VFuncA1();
    virtual void VFuncA2();
    virtual void VFuncA3();
    virtual void VFuncA4();
    virtual void VFuncA5();
    virtual void VFuncA6();
    virtual void VFuncA7();
    virtual void VFuncA8();
    virtual void VFuncA9();
    virtual void VFuncAA();
    virtual void VFuncAB();
    virtual void VFuncAC();  // 560

    bool IsInRagdoll_687c20();
    bool IsCharacter_673b40();
    void Update_6a4530(std::uint32_t a_mode);

    std::uint8_t unk08[0x68];
    ExtraDataList_6e7fc0 extraList70;
    std::uint8_t unk90[0x174];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor_6e7fc0, extraList70) == 0x70, "Actor_6e7fc0::extraList70 offset");
static_assert(offsetof(Actor_6e7fc0, flags204) == 0x204, "Actor_6e7fc0::flags204 offset");

struct Process_6e7fc0
{
    Package_6e7fc0* GetPackage_721f50();
    ProcData_6e7fc0* GetProcData_7220d0();
    bool CanVisit_6eb500(Actor_6e7fc0* a_actor, Package_6e7fc0* a_package);
    void Visit_6e7dd0(
        Actor_6e7fc0* a_actor,
        ProcData_6e7fc0* a_data,
        BaseVisitor_6e7fc0* a_visitor,
        float a_value,
        bool a_flag1,
        bool a_flag2);

    std::uint8_t unk00[0x8];
    void* middleHigh08;
    std::uint8_t unk10[0x10];
    Package_6e7fc0* package20;
};
static_assert(offsetof(Process_6e7fc0, middleHigh08) == 0x8, "Process_6e7fc0::middleHigh08 offset");
static_assert(offsetof(Process_6e7fc0, package20) == 0x20, "Process_6e7fc0::package20 offset");

extern SaveLoad_6e7fc0* g_saveLoad_6e7fc0;
extern float g_visitFloat_6e7fc0;

// Tests a single bit in a flag word by bit index.
inline bool TestBit_6e7fc0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

void Function6e7fc0(Process_6e7fc0* a_process, Actor_6e7fc0* a_actor);

// Source exposure: mixed (FO4 PDB; community headers; CrashLogger PDB name(s); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG layout declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor, TESPackage, PackageLocation, PACKAGE_DATA, BSPathingRequest, PathingRequestFlyLand, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// Actor::GetActorMover, Actor::StopMovement, ActorProcess::ComputeLastTimeProcessed: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// Actor::Function681110, Actor::Unk_DF, Function496a80, TESPackage::SetLocation, ActorMover::GetCurrentPathingRequest, LoadedData681110: GUESS(low)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim/ai/ActorProcess_3ac6e0.h
// ActorProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); the name this unit was drafted with; declared in the included skyrim/ai/ActorProcess_3ac6e0.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim/ai/ActorProcess_3ac6e0.h"

class PackageLocation;

struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 0x00
    std::uint8_t  unk04[6];               // 0x04
    std::uint16_t packageSpecificFlags;   // 0x0A
};

static_assert(offsetof(PACKAGE_DATA, packageSpecificFlags) == 0x0A, "packageSpecificFlags offset");

class TESPackage
{
public:
    void SetLocation(PackageLocation* a_loc);

    std::uint8_t  unk00[32];      // 0x00
    PACKAGE_DATA  packData;       // 0x20
    std::uint8_t  unk2C[172];     // 0x2C
    std::uint32_t procedureType;  // 0xD8
};

static_assert(offsetof(TESPackage, packData) == 0x20, "packData offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "procedureType offset");

TESPackage* Function496a80(std::uint32_t a_type);

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();
    virtual std::uint32_t GetType() const;

    // volatile: reference count updated concurrently across threads via interlocked intrinsics.
    volatile long refCount;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};

class PathingRequestFlyLand : public BSPathingRequest
{
public:
    static std::uint32_t GetStaticType();
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        if (T* p = ptr) {
            // Atomic reference-count decrement required for intrusive smart-pointer release.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;
};

class ActorMover
{
public:
    void GetCurrentPathingRequest(BSTSmartPointer<BSPathingRequest>& a_out);
};

struct LoadedData681110
{
    bool HasFlag13() const
    {
        return (flags & (1u << 13)) != 0;
    }

    std::uint8_t  unk00[16];
    std::uint32_t flags;  // 0x10
};

static_assert(sizeof(LoadedData681110) == 0x14, "LoadedData681110 size");

class Actor
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual void Unk_A4();
    virtual void Unk_A5();
    virtual void Unk_A6();
    virtual void Unk_A7();
    virtual void Unk_A8();
    virtual void Unk_A9();
    virtual void Unk_AA();
    virtual void Unk_AB();
    virtual void Unk_AC();
    virtual void Unk_AD();
    virtual void Unk_AE();
    virtual void Unk_AF();
    virtual void Unk_B0();
    virtual void Unk_B1();
    virtual void Unk_B2();
    virtual void Unk_B3();
    virtual void Unk_B4();
    virtual void Unk_B5();
    virtual void Unk_B6();
    virtual void Unk_B7();
    virtual void Unk_B8();
    virtual void Unk_B9();
    virtual void Unk_BA();
    virtual void Unk_BB();
    virtual void Unk_BC();
    virtual void Unk_BD();
    virtual void Unk_BE();
    virtual void Unk_BF();
    virtual void Unk_C0();
    virtual void Unk_C1();
    virtual void Unk_C2();
    virtual void Unk_C3();
    virtual void Unk_C4();
    virtual void Unk_C5();
    virtual void Unk_C6();
    virtual void Unk_C7();
    virtual void Unk_C8();
    virtual void Unk_C9();
    virtual void Unk_CA();
    virtual void Unk_CB();
    virtual void Unk_CC();
    virtual void Unk_CD();
    virtual void Unk_CE();
    virtual void Unk_CF();
    virtual void Unk_D0();
    virtual void Unk_D1();
    virtual void Unk_D2();
    virtual void Unk_D3();
    virtual void Unk_D4();
    virtual void Unk_D5();
    virtual void Unk_D6();
    virtual void Unk_D7();
    virtual void Unk_D8();
    virtual void Unk_D9();
    virtual void Unk_DA();
    virtual void Unk_DB();
    virtual void Unk_DC();
    virtual void Unk_DD();
    virtual void Unk_DE();
    virtual void Unk_DF(TESPackage* a_package, bool a_flag1, bool a_flag2);  // 0x6F8

    ActorMover* GetActorMover();
    void        StopMovement();
    void        Function681110(PackageLocation* a_loc, bool a_flag1, bool a_flag2);  // compared: 0x681110

    std::uint8_t        unk08[88];       // 0x08
    LoadedData681110*   loadedData;      // 0x60
    std::uint8_t        unk68[144];      // 0x68
    ActorProcess*       currentProcess;  // 0xF8
};

static_assert(offsetof(Actor, loadedData) == 0x60, "loadedData offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

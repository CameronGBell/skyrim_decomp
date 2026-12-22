// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairedStopHandler, PairedStopHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// Target7ce2f0, SubObj7ce2f0, Actor7ce2f0, GetHandle725300, GetVal7252c0, Send7246a0, GetState6af250, GetInfo6d39c0, Finish78cf50, Vfunc00 to Vfunc14, unk00, subC0, flagsC8, unkCC, targetF8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor7ce2f0;

class Target7ce2f0
{
public:
    std::int32_t* GetHandle725300(std::int32_t* a_out);                                      // external: 0x725300
    std::int32_t GetVal7252c0();                                                             // external: 0x7252c0
    void Send7246a0(Actor7ce2f0* a_actor, std::uint32_t a_code, const void* a_info, std::int32_t a_val);  // external: 0x7246a0
};

class SubObj7ce2f0
{
public:
    virtual ~SubObj7ce2f0();               // 00
    virtual void Vfunc01();                // 08
    virtual void Vfunc02();                // 10
    virtual void Vfunc03();                // 18
    virtual void Vfunc04();                // 20
    virtual void Vfunc05();                // 28
    virtual void Vfunc06();                // 30
    virtual void Vfunc07();                // 38
    virtual void Vfunc08();                // 40
    virtual void Vfunc09();                // 48
    virtual void Vfunc0A();                // 50
    virtual void Vfunc0B();                // 58
    virtual void Vfunc0C();                // 60
    virtual void Vfunc0D();                // 68
    virtual void Vfunc0E();                // 70
    virtual void Vfunc0F();                // 78
    virtual void Vfunc10();                // 80
    virtual void Vfunc11();                // 88
    virtual void Vfunc12();                // 90
    virtual void Vfunc13();                // 98
    virtual void Vfunc14(std::uint32_t a_code);  // A0
};

class Actor7ce2f0
{
public:
    std::int32_t GetState6af250();            // external: 0x6af250
    void* GetInfo6d39c0(std::uint32_t* a_out);  // external: 0x6d39c0
    void Finish78cf50();                      // external: 0x78cf50

    std::uint8_t unk00[0xC0];   // 00
    SubObj7ce2f0 subC0;         // C0
    std::uint32_t flagsC8;      // C8
    std::uint8_t unkCC[0x2C];   // CC
    Target7ce2f0* targetF8;     // F8
};
static_assert(offsetof(Actor7ce2f0, subC0) == 0xC0, "Actor7ce2f0::subC0 offset");
static_assert(offsetof(Actor7ce2f0, flagsC8) == 0xC8, "Actor7ce2f0::flagsC8 offset");
static_assert(offsetof(Actor7ce2f0, targetF8) == 0xF8, "Actor7ce2f0::targetF8 offset");

class PairedStopHandler
{
public:
    bool Handle(Actor7ce2f0* a_actor, std::uint32_t a_tag);  // compared: 0x7ce2f0
};

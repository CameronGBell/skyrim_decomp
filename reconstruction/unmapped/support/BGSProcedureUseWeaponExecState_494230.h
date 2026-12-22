// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureUseWeaponExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// UseWeaponLocKey, UseWeaponLocPool, UseWeaponLocManager, UseWeaponLocation, UseWeaponProcKey, UseWeaponProcPool, UseWeaponProcManager, UseWeaponProcObject, UseWeaponExecStateBase, GetUseWeaponLocManager, GetUseWeaponProcManager, loc08, loc10, proc18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UseWeaponLocKey;
class UseWeaponLocation;

class UseWeaponLocPool
{
public:
    virtual ~UseWeaponLocPool();
    virtual void VFunc01();
    virtual void ReleaseLocation(UseWeaponLocation* a_loc);  // slot 2 (0x10)
};

struct UseWeaponLocManager
{
    UseWeaponLocPool* LookupPool(UseWeaponLocKey* a_key);  // 0x461a70
};

UseWeaponLocManager* GetUseWeaponLocManager();  // 0x449860

class UseWeaponLocation
{
public:
    virtual ~UseWeaponLocation();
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
    virtual UseWeaponLocKey* GetLocKey();  // slot 19 (0x98)
};

struct UseWeaponProcKey;
class UseWeaponProcObject;

class UseWeaponProcPool
{
public:
    virtual ~UseWeaponProcPool();
    virtual void VFunc01();
    virtual void ReleaseProc(UseWeaponProcObject* a_obj);  // slot 2 (0x10)
};

struct UseWeaponProcManager
{
    UseWeaponProcPool* LookupPool(UseWeaponProcKey* a_key);  // 0x45d070
};

UseWeaponProcManager* GetUseWeaponProcManager();  // 0x45adc0

class UseWeaponProcObject
{
public:
    virtual ~UseWeaponProcObject();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual UseWeaponProcKey* GetProcKey();  // slot 5 (0x28)
};

class UseWeaponExecStateBase
{
public:
    virtual ~UseWeaponExecStateBase() {}
};

class BGSProcedureUseWeaponExecState : public UseWeaponExecStateBase
{
public:
    ~BGSProcedureUseWeaponExecState() override;  // deleting dtor compared: 0x494230

    UseWeaponLocation*   loc08;        // 08
    UseWeaponLocation*   loc10;        // 10
    UseWeaponProcObject* proc18;       // 18
    std::uint8_t         unk20[0x20];  // 20
};
static_assert(offsetof(BGSProcedureUseWeaponExecState, loc08) == 0x08, "loc08 offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, loc10) == 0x10, "loc10 offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, proc18) == 0x18, "proc18 offset");
static_assert(sizeof(BGSProcedureUseWeaponExecState) == 0x40, "BGSProcedureUseWeaponExecState size");

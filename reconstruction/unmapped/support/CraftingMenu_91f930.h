// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none.
// CraftingMenu, CraftingMenu::QuitMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// CraftMenuStrings, CraftMessageQueue, CraftForm, CraftRefObject, CraftRefHandle, CraftRefPtr, CraftActorProcess, CraftPlayer, g_craftMenuStrings, g_craftMessageQueue, g_craftPlayer, GetFurnitureBenchType, AddMessage, GetFurnitureHandle, ClearFurniture, ClearSitState, GetBaseObject, GetSingleton, craftingMenu, actorStateFlags, currentProcess: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct CraftMenuStrings {
    std::uint8_t unk00[0x168];
    const char* craftingMenu;
};
static_assert(offsetof(CraftMenuStrings, craftingMenu) == 0x168, "craftingMenu offset mismatch");

struct CraftMessageQueue {
    void AddMessage(const char** a_menuName, std::uint32_t a_type, void* a_data);
};

class CraftForm {
public:
    virtual ~CraftForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(CraftForm) == 0x20, "CraftForm size mismatch");

class CraftRefObject : public CraftForm, public BSHandleRefObject {
public:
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
    virtual void* GetBaseObject();
};
static_assert(sizeof(CraftRefObject) == 0x30, "CraftRefObject size mismatch");

using CraftRefHandle = BSPointerHandle<CraftRefObject>;
using CraftRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<CraftRefObject>>;

std::int32_t GetFurnitureBenchType(void* a_baseObject);

class CraftPlayer;

struct CraftActorProcess {
    CraftRefHandle& GetFurnitureHandle(CraftRefHandle& a_outHandle) const;
    void ClearFurniture(CraftPlayer* a_player);
};

class CraftPlayer {
public:
    virtual ~CraftPlayer();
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
    virtual void VFunc70();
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
    virtual void VFuncAC();
    virtual void VFuncAD();
    virtual void VFuncAE();
    virtual void VFuncAF();
    virtual void VFuncB0();
    virtual void VFuncB1();
    virtual void VFuncB2();
    virtual void VFuncB3();
    virtual void VFuncB4();
    virtual void VFuncB5();
    virtual void VFuncB6();
    virtual void VFuncB7();
    virtual void VFuncB8();
    virtual void VFuncB9();
    virtual void VFuncBA();
    virtual void VFuncBB();
    virtual void VFuncBC();
    virtual void VFuncBD();
    virtual void VFuncBE();
    virtual void VFuncBF();
    virtual void VFuncC0();
    virtual void VFuncC1();
    virtual void VFuncC2();
    virtual void VFuncC3();
    virtual void VFuncC4();
    virtual void VFuncC5();
    virtual void VFuncC6();
    virtual void VFuncC7();
    virtual void VFuncC8();
    virtual void VFuncC9();
    virtual void VFuncCA();
    virtual void VFuncCB();
    virtual void VFuncCC();
    virtual void VFuncCD();
    virtual void VFuncCE();
    virtual void VFuncCF();
    virtual void VFuncD0();
    virtual void VFuncD1();
    virtual void VFuncD2();
    virtual void VFuncD3();
    virtual void VFuncD4();
    virtual void VFuncD5();
    virtual void VFuncD6();
    virtual void VFuncD7();
    virtual void VFuncD8();
    virtual void VFuncD9();
    virtual void VFuncDA();
    virtual void VFuncDB();
    virtual void VFuncDC();
    virtual void VFuncDD();
    virtual void ClearSitState();

    static CraftPlayer* GetSingleton();

    std::uint8_t unk08[0xC0];
    std::uint32_t actorStateFlags;
    std::uint8_t unkCC[0x2C];
    CraftActorProcess* currentProcess;
};
static_assert(offsetof(CraftPlayer, actorStateFlags) == 0xC8, "actorStateFlags offset mismatch");
static_assert(offsetof(CraftPlayer, currentProcess) == 0xF8, "currentProcess offset mismatch");

extern CraftMenuStrings* g_craftMenuStrings;
extern CraftMessageQueue* g_craftMessageQueue;
extern NiPointer<CraftPlayer> g_craftPlayer;

inline CraftPlayer* CraftPlayer::GetSingleton()
{
    return g_craftPlayer.get();
}

class CraftingMenu {
public:
    void QuitMenu();
};

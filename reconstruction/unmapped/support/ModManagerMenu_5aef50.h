// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ModManagerMenu, ModManagerMenu::ModManagerMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// ModMgrMovieView, ModMgrIMenuBase, ModMgrRef38, ModMgrBase30, ModMgrBase40, ModMgrScaleformMgr, ModMgrEventMgr, ModMgrStrings, g_modMgrScaleform, g_modMgrActiveMovie, g_modMgrEventMgr, g_modMgrStrings, g_modMgrUIMsgQueue, g_modMgrMovieName, CloseModManagerMenu, AddRef, ReleaseMovie, LoadMovie, RegisterSink, InitModManager, unk00, unk08, unk19, unk24, movie10, depthPriority18, flags1C, context20, field38, flag3C, flag3D, field48, flag50, modMenuName190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModMgrMovieView
{
    virtual void Slot00();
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
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void ReleaseMovie();

    void AddRef();
};

struct ModMgrIMenuBase
{
    ModMgrIMenuBase();
    virtual ~ModMgrIMenuBase();

    std::uint8_t unk08[0x8];
    ModMgrMovieView* movie10;
    std::uint8_t depthPriority18;
    std::uint8_t unk19[0x3];
    std::uint32_t flags1C;
    std::uint32_t context20;
    std::uint8_t unk24[0xC];
};
static_assert(sizeof(ModMgrIMenuBase) == 0x30, "ModMgrIMenuBase size");

struct ModMgrRef38
{
    ModMgrRef38() : field38(0) {}

    // volatile: intrusive reference count field accessed via interlocked operations.
    volatile std::uint32_t field38;
};

struct ModMgrBase30 : public ModMgrRef38
{
    ModMgrBase30() : ModMgrRef38(), flag3C(0), flag3D(0) {}
    virtual ~ModMgrBase30();

    std::uint8_t flag3C;
    std::uint8_t flag3D;
};
static_assert(sizeof(ModMgrBase30) == 0x10, "ModMgrBase30 size");

struct ModMgrBase40
{
    ModMgrBase40() : field48(1) {}
    virtual ~ModMgrBase40();

    // volatile: intrusive reference count field accessed via interlocked operations.
    volatile std::uint32_t field48;
};
static_assert(sizeof(ModMgrBase40) == 0x10, "ModMgrBase40 size");

struct ModMgrScaleformMgr
{
    bool LoadMovie(ModMgrIMenuBase* menu, ModMgrMovieView** outView, const char* name, std::uint32_t scaleMode, float alpha);
};

struct ModMgrEventMgr
{
    void RegisterSink(ModMgrBase30* sink);
};

struct ModMgrStrings
{
    std::uint8_t unk00[0x190];
    std::uint8_t modMenuName190[0x8];
};
static_assert(offsetof(ModMgrStrings, modMenuName190) == 0x190, "ModMgrStrings::modMenuName190 offset");

extern ModMgrScaleformMgr* g_modMgrScaleform;
extern ModMgrMovieView* g_modMgrActiveMovie;
extern ModMgrEventMgr* g_modMgrEventMgr;
extern ModMgrStrings* g_modMgrStrings;
extern void* g_modMgrUIMsgQueue;
extern const char g_modMgrMovieName[];

void CloseModManagerMenu(void* queue, void* menuName, std::uint32_t msgType, void* data);

class ModManagerMenu : public ModMgrIMenuBase, public ModMgrBase30, public ModMgrBase40
{
public:
    ModManagerMenu();
    virtual ~ModManagerMenu() override;

    void InitModManager();

    std::uint8_t flag50;
};
static_assert(sizeof(ModManagerMenu) == 0x58, "ModManagerMenu size");
static_assert(offsetof(ModManagerMenu, flag50) == 0x50, "ModManagerMenu::flag50 offset");

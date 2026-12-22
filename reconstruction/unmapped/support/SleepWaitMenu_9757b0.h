// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SleepWaitMenu, SleepWaitMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// SleepMemCtxGuard, SleepMemMgr, SleepGfxValue, SleepMovieView, SleepIMenuBase, SleepScaleformMgr, SleepInputMgr, SleepBlurMgr, g_sleepTlsMemCtx, g_sleepMemMgr, g_sleepScaleform, g_sleepInputMgr, g_sleepBlurMgr, g_sleepMenuName, g_sleepRootPath, g_sleepTopicName, InitSleepTopic, AllocMem, GetVariable, SetPause, LoadMovie, IsGamepadEnabled, IncrementBlurCount, InitSleepWaitMenu, saved00, obj00, type08, unk0C, unk10, unk08, unk19, unk24, movie10, depthPriority18, flags1C, context20, unk30, root38, flag50, flag51: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_sleepTlsMemCtx;

struct SleepMemCtxGuard
{
    explicit SleepMemCtxGuard(std::uint32_t ctx) : saved00(g_sleepTlsMemCtx)
    {
        g_sleepTlsMemCtx = ctx;
    }

    ~SleepMemCtxGuard()
    {
        g_sleepTlsMemCtx = saved00;
    }

    std::uint32_t saved00;
};

struct SleepMemMgr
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
    virtual void* AllocMem(std::uint32_t size, std::uint32_t align);
};

struct SleepGfxValue
{
    SleepGfxValue() : obj00(nullptr), type08(0) {}
    ~SleepGfxValue();

    void* obj00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
};
static_assert(sizeof(SleepGfxValue) == 0x18, "SleepGfxValue size");

struct SleepMovieView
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
    virtual void GetVariable(SleepGfxValue* outVal, const char* path);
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
    virtual void SetPause(std::uint32_t value);
};

struct SleepIMenuBase
{
    SleepIMenuBase();
    virtual ~SleepIMenuBase();

    std::uint8_t unk08[0x8];
    SleepMovieView* movie10;
    std::uint8_t depthPriority18;
    std::uint8_t unk19[0x3];
    std::uint32_t flags1C;
    std::uint32_t context20;
    std::uint8_t unk24[0xC];
};
static_assert(sizeof(SleepIMenuBase) == 0x30, "SleepIMenuBase size");

struct SleepScaleformMgr
{
    bool LoadMovie(SleepIMenuBase* menu, SleepMovieView** outView, const char* name, std::uint32_t scaleMode, float alpha);
};

struct SleepInputMgr
{
    bool IsGamepadEnabled();
};

struct SleepBlurMgr
{
    void IncrementBlurCount();
};

extern SleepMemMgr* g_sleepMemMgr;
extern SleepScaleformMgr* g_sleepScaleform;
extern SleepInputMgr* g_sleepInputMgr;
extern SleepBlurMgr* g_sleepBlurMgr;
extern const char g_sleepMenuName[];
extern const char g_sleepRootPath[];
extern const char g_sleepTopicName[];

void InitSleepTopic(const char* name);

class SleepWaitMenu : public SleepIMenuBase
{
public:
    static void* operator new(std::size_t size)
    {
        return g_sleepMemMgr->AllocMem(static_cast<std::uint32_t>(size), 0);
    }

    static void operator delete(void* ptr);

    SleepWaitMenu() : SleepIMenuBase(), unk30(0), root38(), flag50(0), flag51(0)
    {
        g_sleepScaleform->LoadMovie(this, &movie10, g_sleepMenuName, 2, 0.0f);
        flags1C = 0x20901;
        if (!g_sleepInputMgr->IsGamepadEnabled())
        {
            flags1C |= 4;
            movie10->SetPause(1);
        }
        context20 = 1;
        depthPriority18 = 4;
        movie10->GetVariable(&root38, g_sleepRootPath);
        InitSleepWaitMenu();
        g_sleepBlurMgr->IncrementBlurCount();
        InitSleepTopic(g_sleepTopicName);
    }

    virtual ~SleepWaitMenu() override;

    void InitSleepWaitMenu();
    static SleepIMenuBase* CreateMenu();

    std::uint32_t unk30;
    SleepGfxValue root38;
    std::uint8_t flag50;
    std::uint8_t flag51;
};
static_assert(sizeof(SleepWaitMenu) == 0x58, "SleepWaitMenu size");
static_assert(offsetof(SleepWaitMenu, root38) == 0x38, "SleepWaitMenu::root38 offset");
static_assert(offsetof(SleepWaitMenu, flag50) == 0x50, "SleepWaitMenu::flag50 offset");

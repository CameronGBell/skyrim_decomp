// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DialogueMenu, DialogueMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueMemCtxGuard, DialogueMemMgr, DialogueIMenuBase, DialogueEventSinkBase, DialogueSubListA, DialogueSubListB, DialogueDataField, DialogueScaleformMgr, DialogueEventSource, DialogueUIHolder, g_dialogueTlsMemCtx, g_dialogueMemMgr, g_dialogueScaleform, g_dialogueUI, g_dialogueMenuFlag, g_dialogueMovieName, g_dialogueTopicName, InitDialogueTopic, saved00, unk00, unk08, unk19, unk24, movie10, depthPriority18, flags1C, context20, listA00, listB10, menuOpenClose08, data38, AllocMem, LoadMovie, AddEventSink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_dialogueTlsMemCtx;

struct DialogueMemCtxGuard
{
    explicit DialogueMemCtxGuard(std::uint32_t ctx) : saved00(g_dialogueTlsMemCtx)
    {
        g_dialogueTlsMemCtx = ctx;
    }

    ~DialogueMemCtxGuard()
    {
        g_dialogueTlsMemCtx = saved00;
    }

    std::uint32_t saved00;
};

struct DialogueMemMgr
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

struct DialogueIMenuBase
{
    DialogueIMenuBase();
    virtual ~DialogueIMenuBase();

    std::uint8_t unk08[0x8];
    void* movie10;
    std::uint8_t depthPriority18;
    std::uint8_t unk19[0x3];
    std::uint32_t flags1C;
    std::uint32_t context20;
    std::uint8_t unk24[0xC];
};
static_assert(sizeof(DialogueIMenuBase) == 0x30, "DialogueIMenuBase size");
static_assert(offsetof(DialogueIMenuBase, movie10) == 0x10, "DialogueIMenuBase::movie10 offset");
static_assert(offsetof(DialogueIMenuBase, depthPriority18) == 0x18, "DialogueIMenuBase::depthPriority18 offset");
static_assert(offsetof(DialogueIMenuBase, flags1C) == 0x1C, "DialogueIMenuBase::flags1C offset");
static_assert(offsetof(DialogueIMenuBase, context20) == 0x20, "DialogueIMenuBase::context20 offset");

struct DialogueEventSinkBase
{
    virtual ~DialogueEventSinkBase();
};
static_assert(sizeof(DialogueEventSinkBase) == 0x08, "DialogueEventSinkBase size");

struct DialogueSubListA
{
    DialogueSubListA();
    ~DialogueSubListA();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(DialogueSubListA) == 0x10, "DialogueSubListA size");

struct DialogueSubListB
{
    DialogueSubListB();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(DialogueSubListB) == 0x08, "DialogueSubListB size");

struct DialogueDataField
{
    DialogueDataField() : listA00(), listB10() {}
    ~DialogueDataField();

    DialogueSubListA listA00;
    DialogueSubListB listB10;
};
static_assert(sizeof(DialogueDataField) == 0x18, "DialogueDataField size");

struct DialogueScaleformMgr
{
    bool LoadMovie(DialogueIMenuBase* menu, void** outView, const char* name, std::uint32_t scaleMode, float alpha);
};

struct DialogueEventSource
{
    void AddEventSink(DialogueEventSinkBase* sink);
};

struct DialogueUIHolder
{
    std::uint8_t unk00[0x8];
    DialogueEventSource menuOpenClose08;
};
static_assert(offsetof(DialogueUIHolder, menuOpenClose08) == 0x08, "DialogueUIHolder::menuOpenClose08 offset");

extern DialogueMemMgr* g_dialogueMemMgr;
extern DialogueScaleformMgr* g_dialogueScaleform;
extern DialogueUIHolder* g_dialogueUI;
extern std::uint8_t g_dialogueMenuFlag;
extern const char g_dialogueMovieName[];
extern const char g_dialogueTopicName[];

void InitDialogueTopic(const char* name);

class DialogueMenu : public DialogueIMenuBase, public DialogueEventSinkBase
{
public:
    static void* operator new(std::size_t size)
    {
        return g_dialogueMemMgr->AllocMem(static_cast<std::uint32_t>(size), 0);
    }

    static void operator delete(void* ptr);

    DialogueMenu() : data38()
    {
        flags1C = 0x4400;
        g_dialogueScaleform->LoadMovie(this, &movie10, g_dialogueMovieName, 2, 0.0f);
        context20 = 1;
        depthPriority18 = 3;
        g_dialogueMenuFlag = 0;
        InitDialogueTopic(g_dialogueTopicName);
        g_dialogueUI->menuOpenClose08.AddEventSink(this);
    }

    virtual ~DialogueMenu() override;

    static DialogueIMenuBase* CreateMenu();

    DialogueDataField data38;
};
static_assert(sizeof(DialogueMenu) == 0x50, "DialogueMenu size");
static_assert(offsetof(DialogueMenu, data38) == 0x38, "DialogueMenu::data38 offset");

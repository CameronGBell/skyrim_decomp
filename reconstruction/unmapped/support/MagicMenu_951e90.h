// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MagicMenu, MagicMenu::MagicMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicGfxObjIface, MagicGfxValue, MagicMovieView, MagicIMenuBase, MagicScaleformMgr, MagicBlurMgr, MagicUIState, TestMagicGfxFlag, g_magicScaleform, g_magicBlurMgr, g_magicUIState, g_magicMenuName, g_magicRootPath, g_magicMemberName, g_magicTopicName, InitMagicTopic, InitMagicGlobals, ObjectRelease, GetMember, GetVariable, LoadMovie, IncrementBlurCount, obj00, type08, val10, unk00, unk08, unk19, unk24, movie10, depthPriority18, flags1C, context20, unk30, unk38, unk40, root48, flag60, flag161: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestMagicGfxFlag(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct MagicGfxValue;

struct MagicGfxObjIface
{
    bool GetMember(void* data, const char* name, MagicGfxValue* outVal, bool isDisplayObj);
    void ObjectRelease(MagicGfxValue* val, void* data);
};

struct MagicGfxValue
{
    MagicGfxValue() : obj00(nullptr), type08(0) {}

    ~MagicGfxValue()
    {
        if (TestMagicGfxFlag(type08, 6))
        {
            obj00->ObjectRelease(this, val10);
        }
    }

    MagicGfxObjIface* obj00;
    std::uint32_t type08;
    void* val10;
};
static_assert(sizeof(MagicGfxValue) == 0x18, "MagicGfxValue size");
static_assert(offsetof(MagicGfxValue, type08) == 0x08, "MagicGfxValue::type08 offset");
static_assert(offsetof(MagicGfxValue, val10) == 0x10, "MagicGfxValue::val10 offset");

struct MagicMovieView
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
    virtual void GetVariable(MagicGfxValue* outVal, const char* path);
};

struct MagicIMenuBase
{
    MagicIMenuBase();
    virtual ~MagicIMenuBase();

    std::uint8_t unk08[0x8];
    MagicMovieView* movie10;
    std::uint8_t depthPriority18;
    std::uint8_t unk19[0x3];
    std::uint32_t flags1C;
    std::uint32_t context20;
    std::uint8_t unk24[0xC];
};
static_assert(sizeof(MagicIMenuBase) == 0x30, "MagicIMenuBase size");

struct MagicScaleformMgr
{
    bool LoadMovie(MagicIMenuBase* menu, MagicMovieView** outView, const char* name, std::uint32_t scaleMode, float alpha);
};

struct MagicBlurMgr
{
    void IncrementBlurCount();
};

struct MagicUIState
{
    std::uint8_t unk00[0x161];
    std::uint8_t flag161;
};
static_assert(offsetof(MagicUIState, flag161) == 0x161, "MagicUIState::flag161 offset");

extern MagicScaleformMgr* g_magicScaleform;
extern MagicBlurMgr* g_magicBlurMgr;
extern MagicUIState* g_magicUIState;
extern const char g_magicMenuName[];
extern const char g_magicRootPath[];
extern const char g_magicMemberName[];
extern const char g_magicTopicName[];

void InitMagicTopic(const char* name);
void InitMagicGlobals();

class MagicMenu : public MagicIMenuBase
{
public:
    MagicMenu();
    virtual ~MagicMenu() override;

    void* unk30;
    void* unk38;
    void* unk40;
    MagicGfxValue root48;
    std::uint8_t flag60;
};
static_assert(offsetof(MagicMenu, root48) == 0x48, "MagicMenu::root48 offset");
static_assert(offsetof(MagicMenu, flag60) == 0x60, "MagicMenu::flag60 offset");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// KinectMenu, KinectMenu::sub_14053BBA0: CRASHLOGGER_PDB(59818@2026.10.24)
// KinectMovie, KinectState, KinectUI, KinectMenuNames, KinectFlagObj, KinectPlayer, InvokeKinectMethod, gKinectState, gKinectUI, gKinectMenuNames, gKinectFlagObj, gKinectPlayer, gKinectHideName, gKinectShowName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class KinectMovie
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void SetVisible(bool visible);
};

struct KinectState
{
    bool CheckActive();
    bool NeedsUpdate();
    void SetActive(bool active);
};

struct KinectMenuNames
{
    std::uint8_t unk00[0x178];
    void* name178;
};
static_assert(offsetof(KinectMenuNames, name178) == 0x178, "KinectMenuNames::name178 offset");

struct KinectUI
{
    bool IsMenuOpen(void** menuName);
    bool IsShown();
};

struct KinectFlagObj
{
    std::uint8_t unk00[0x20];
    std::uint32_t flag20;
};
static_assert(offsetof(KinectFlagObj, flag20) == 0x20, "KinectFlagObj::flag20 offset");

struct KinectPlayer
{
    std::uint8_t unk00[0xB12];
    std::uint8_t flagsB12;
};
static_assert(offsetof(KinectPlayer, flagsB12) == 0xB12, "KinectPlayer::flagsB12 offset");

void InvokeKinectMethod(
    void* obj,
    void* target,
    void* result,
    const char* methodName,
    void* args,
    std::uint64_t argCount,
    bool isDisplay);

extern KinectState* gKinectState;
extern KinectUI* gKinectUI;
extern KinectMenuNames* gKinectMenuNames;
extern KinectFlagObj* gKinectFlagObj;
extern KinectPlayer* gKinectPlayer;
extern const char gKinectHideName[];
extern const char gKinectShowName[];

class KinectMenu
{
public:
    void sub_14053BBA0();  // compared: 0x5b8620

    std::uint8_t unk00[0x10];
    KinectMovie* movie10;
    std::uint8_t unk18[0x20];
    void* obj38;
    std::uint32_t type40;
    std::uint32_t unk44;
    void* ptr48;
};
static_assert(offsetof(KinectMenu, movie10) == 0x10, "KinectMenu::movie10 offset");
static_assert(offsetof(KinectMenu, obj38) == 0x38, "KinectMenu::obj38 offset");
static_assert(offsetof(KinectMenu, type40) == 0x40, "KinectMenu::type40 offset");
static_assert(offsetof(KinectMenu, ptr48) == 0x48, "KinectMenu::ptr48 offset");

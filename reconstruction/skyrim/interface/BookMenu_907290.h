// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and the sibling notes of the included headers skyrim/interface/IMenu.h, skyrim/interface/InterfaceStrings_660a60.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/forms/TESForm.h, bscore/BSString_10d710.h, gamebryo/nimain/NiPoint3_f23b90.h and gamebryo/nimain/NiMatrix3_1d6580.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// IMenu, InterfaceStrings, bookMenu, liveInstance, BSHandleRefObject, NiPointer, reset, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, TESForm, formID, BSString, NiPoint3, NiMatrix3, x, y, z: declared and labelled in the included headers
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// UI_MESSAGE_TYPE, kShow, IUIMessageData, ObjectRefHandle, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OpenBookMenu, a_description, a_extraList, a_ref, a_book, a_pos, a_rot, a_scale, a_useDefaultPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BookMenu.h
// Read, a_reader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESObjectBOOK.h
// AddMessage, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/U/UIMessageQueue.h
// AddMessage, GetExtraTextDisplayData: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraTextDisplayData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/E/ExtraTextDisplayData.h
// BookMenu_907290, TESObjectREFR_907290, TESObjectBOOK_907290, ExtraDataList_907290, SystemInfo_907290, UIMessageQueue_907290, GetSystemInfo, GetPlatform: GUESS(low) STANDIN
// g_bookText3255c58, g_bookExtraData3255c30, g_bookExtraList3255c38, g_book3255c40, g_isSpecialNote3255c48, g_bookRef3255c68, g_bookPosition3255c70, g_bookRotation3255c80, g_bookScale20ba7a0, g_player3230778, g_uiMessageQueue21a05c0, kBookContext, kSpecialNoteID, kSpecialPlatform, ObjectRefHandlePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSString_10d710.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1,
};

class UIMessageQueue_907290
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};
extern UIMessageQueue_907290* g_uiMessageQueue21a05c0;  // data at 0x21a05c0

// The system information object, as far as the platform goes.
class SystemInfo_907290
{
public:
    static SystemInfo_907290* GetSystemInfo();  // callee at 0x159dfc0
    std::int32_t GetPlatform();                 // callee at 0x159e110
};

class ExtraTextDisplayData;

class ExtraDataList_907290
{
public:
    ExtraTextDisplayData* GetExtraTextDisplayData();  // callee at 0x162e90
};

class TESObjectREFR_907290;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR_907290>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_907290>>;

// A placed object, as far as its handle and reference count go.
class TESObjectREFR_907290 : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

class PlayerCharacter;
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The book form.
class TESObjectBOOK_907290 : public TESForm
{
public:
    void Read(PlayerCharacter* a_reader);  // callee at 0x280290
};

// What the next book menu shows.
extern BSString                         g_bookText3255c58;        // data at 0x3255c58
extern ExtraTextDisplayData*            g_bookExtraData3255c30;   // data at 0x3255c30
extern ExtraDataList_907290*            g_bookExtraList3255c38;   // data at 0x3255c38
extern TESObjectBOOK_907290*            g_book3255c40;            // data at 0x3255c40
extern bool                             g_isSpecialNote3255c48;   // data at 0x3255c48
extern NiPointer<TESObjectREFR_907290>  g_bookRef3255c68;         // data at 0x3255c68
extern NiPoint3                         g_bookPosition3255c70;    // data at 0x3255c70
extern NiMatrix3                        g_bookRotation3255c80;    // data at 0x3255c80
extern float                            g_bookScale20ba7a0;       // data at 0x20ba7a0

constexpr std::uint32_t kBookContext = 0x46;
constexpr std::uint32_t kSpecialNoteID = 0xFE02E81C;
constexpr std::int32_t kSpecialPlatform = 4;

class BookMenu_907290 : public IMenu
{
public:
    static void OpenBookMenu(const BSString& a_description, ExtraDataList_907290* a_extraList, TESObjectREFR_907290* a_ref,
        TESObjectBOOK_907290* a_book, const NiPoint3& a_pos, const NiMatrix3& a_rot, float a_scale,
        bool a_useDefaultPos);  // compared: 0x907290
};

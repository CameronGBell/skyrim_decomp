// Source exposure: mixed (the image's run-time type information; the pinned image listing; the sources of the included headers, named there; the sibling f4_decomp, only named by the origin check).
// Code origin: declarations only; the message box types follow skyrim/interface/ConstructibleObjectMenu_920e30.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MessageBoxData::operator new and IMessageBoxCallback::operator new, from ConstructibleObjectMenu_920e30.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// CraftingSubMenus::AlchemyMenu, CraftingSubMenus::CraftingSubMenu: from skyrim/interface/AlchemyMenu_9190e0.h, labelled there
// CraftingSubMenus::AlchemyMenu::QuitMenuCallback: EXE_RTTI
// IMessageBoxCallback, MessageBoxData: EXE_RTTI STANDIN; declared again because ConstructibleObjectMenu_920e30.h, which has the same view of them, brings another GFxValue and another BSTArray than the menu here
// Message, Run, a_msg, BSString, bodyText, buttonText, callback: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in that header
// BSStringArray920e30, AddText, Set, _data, _size, _capacity, unk0C, unk08, type, cancelId, unk48, unk4C, kMessageBoxType, kMessageBoxUnk48, QueueMessageBox962a90, g_buttonText20abc90, g_buttonText20abca8: GUESS(low); as in that header
// MenuPtr923090, menu, a_menu, a_other, a_rhs, a_size, a_text, a_length, a_data: GUESS(low)
// g_text20b0190, g_text1b58020, g_functionName19739a8, g_functionName1973cb8: GUESS(low)
// UserEvents, g_userEvents32048d0: from unmapped/support/UserEvents_d04050.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_73cb60.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/AlchemyMenu_9190e0.h"
#include "unmapped/support/UserEvents_d04050.h"

// A counted pointer to the menu that is copied by taking one more reference.
class MenuPtr923090
{
public:
    MenuPtr923090(CraftingSubMenus::CraftingSubMenu* a_menu)
    {
        if (a_menu) {
            a_menu->AddRef();
        }
        menu = a_menu;
    }
    MenuPtr923090(const MenuPtr923090& a_other)
    {
        if (a_other.menu) {
            a_other.menu->AddRef();
        }
        menu = a_other.menu;
    }
    ~MenuPtr923090()
    {
        if (menu) {
            menu->Release();
        }
    }

    CraftingSubMenus::CraftingSubMenu* menu;  // 00
};

// Is told which button of a message box was pressed.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message;

    IMessageBoxCallback() {}
    virtual ~IMessageBoxCallback();  // 00
    virtual void Run(Message a_msg) = 0;   // 01

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// What happens once the player has answered the question of the menu; keeps the menu alive until then.
class CraftingSubMenus::AlchemyMenu::QuitMenuCallback : public IMessageBoxCallback
{
public:
    explicit QuitMenuCallback(const MenuPtr923090& a_menu) :
        menu(a_menu)
    {}
    ~QuitMenuCallback() override;     // 00
    void Run(Message a_msg) override;  // 01

    MenuPtr923090 menu;  // 10
};
static_assert(sizeof(CraftingSubMenus::AlchemyMenu::QuitMenuCallback) == 0x18, "QuitMenuCallback size");

// The engine's string with its own heap block.
class BSString
{
public:
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710; a length of zero takes all of the text

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The texts of the buttons.
class BSStringArray920e30 : public BSTArray<BSString>
{
public:
    std::uint32_t AddText(const char* a_text);  // callee at 0x1447d0
};
static_assert(sizeof(BSStringArray920e30) == 0x18, "BSStringArray920e30 size");

// noinline: own body at 0x91c770, compared in the merged unmapped/support/Function_91c770.cpp; the image calls it out of line
template __declspec(noinline) BSTSmartPointer<IMessageBoxCallback>& BSTSmartPointer<IMessageBoxCallback>::operator=(IMessageBoxCallback* a_rhs);  // callee at 0x91c770

// A message box that is to be shown.
class MessageBoxData
{
public:
    MessageBoxData();           // callee at 0x5821b0
    virtual ~MessageBoxData();  // 00

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint16_t                               unk08;       // 08
    BSString                              bodyText;    // 10
    BSStringArray920e30                         buttonText;  // 20
    std::uint32_t                               type;        // 38
    std::int32_t                                cancelId;    // 3C
    BSTSmartPointer<IMessageBoxCallback>  callback;    // 40
    std::uint32_t                               unk48;       // 48
    std::uint32_t                               unk4C;       // 4C
};
static_assert(offsetof(MessageBoxData, type) == 0x38, "MessageBoxData::type offset");
static_assert(offsetof(MessageBoxData, callback) == 0x40, "MessageBoxData::callback offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

// What the menu writes into the message box; what the two numbers stand for is unknown.
constexpr std::uint32_t kMessageBoxType = 0x19;
constexpr std::uint32_t kMessageBoxUnk48 = 4;

extern const char*       g_text20b0190;       // data at 0x20b0190, the question of the message box
extern const char        g_text1b58020[];          // data at 0x1b58020, the empty text
extern const char        g_functionName19739a8[];     // data at 0x19739a8, the name of a function of the movie's menu
extern const char        g_functionName1973cb8[];     // data at 0x1973cb8, the name of a function of the movie's menu
extern const char*       g_buttonText20abc90;  // data at 0x20abc90
extern const char*       g_buttonText20abca8;  // data at 0x20abca8

void QueueMessageBox962a90(MessageBoxData* a_data);  // callee at 0x962a90

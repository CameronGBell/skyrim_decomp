// Source exposure: mixed (the pinned image listing, its run-time type information and one translation key; community declarations, CrashLogger PDB names, sibling-build names, the public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed and the private sibling fo4-private@1b765c70, through the included headers and merged units).
// Code origin: original reconstruction from the pinned image listing; the bodies taken from merged headers are listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// allCreationsDownloadedCallback, noCreationsDownloadedCallback: EXE_RTTI
// IMessageBoxCallback, noCreationsDownloadedCallback: EXE_RTTI STANDIN; as in the merged skyrim/interface/IMessageBoxCallback_606ec0.h, declared again with the allocation
// MessageBoxData: EXE_RTTI STANDIN; its members after skyrim/interface/AlchemyMenu_923090.h, with the text and the buttons of the included headers
// Message607700, ContentManagera67f20, Objecta69f30, Functiona68c80: GUESS(low) STANDIN
// Function607700, AddText, AddName, a_show, a_listMissing, a_texts, a_names, a_name, a_text, a_msg, a_size, a_id, a_data, a_menu, a_type, a_flag, a_callback, a_buttons, a_unk3, a_unk5, a_block: GUESS(low)
// unk08, buttons, unk30, type, cancelId, unk48, data, size, capacity: GUESS(low)
// Run, Message, unk0C, bodyText, callback, kShow, kUserProfileChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_object21a36f8, g_messageMissingUnownedContent, g_messageUnownedContinue, g_array_32207e8, g_array3220800, g_button18eee18, g_buttonText20abc90, g_buttonText20abca8, g_newline_1b580c4, g_text1b58564, kMessageBoxType, kMessageBoxUnk48: GUESS(low); 0x3220800 is g_contentOwner3220800 in the merged skyrim/interface/IMessageBoxCallback_606ec0.h, of a class that is not known there
// MessageBoxMenu_QueueMessage, MessageBoxMenu_Create: CRASHLOGGER_PDB(59818@2026.10.24)
// SendMenuMessage, UIMessageType_95a8f0: GUESS(low); as in skyrim/interface/MainMenu_95a8f0.h
// Adapted bodies: BSTArray::Clear, BSTArray::DestructItems (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136, CC0-1.0), BSTArray::QBuffer, BSTArray::QAllocSize (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission), as in BSTArray_3c39c0.h; AddText, AddName after ButtonTexts94b0d0::AddText of skyrim/interface/LevelUpMenu_94b0d0.h (that fo4-private BSTArray::Add form)
// Adapted bodies: BSTSmartPointer's and BSTSmartPointerIntrusiveRefCount's members (BSTSmartPointer_73cb60.h) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h and include/RE/B/BSIntrusiveRefCounted.h (MIT); BSString::c_str (BSString_10d710.h) in the form of BSStringT of that repository, include/RE/B/BSString.h:102 (MIT)
// Adapted bodies: String_5b5470::Set (FreeFunction_95da80.h) from String_610d20::Set of unmapped/support/FreeFunction_610d20.h (CC0-1.0); MessageBoxData::operator new and IMessageBoxCallback::operator new from skyrim/interface/ConstructibleObjectMenu_920e30.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_10d710.h"
#include "bscore/BSStringT_10d710.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "std/Lambda22f0981d_5ae5a0.h"
#include "unmapped/support/FreeFunction_95da80.h"

// A string that is put together piece by piece.
class Message607700 : public String_5b5470
{
public:
    Message607700()
    {
        data = nullptr;
        size = 0;
        capacity = 0;
    }

    ~Message607700()
    {
        if (data) {
            FreeBlock10d710(data);
            data = nullptr;
        }
    }

    Message607700& operator+=(const char* a_text);  // callee at 0x1497e0
};

class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    // What the player answered.
    enum class Message : std::uint8_t;

    IMessageBoxCallback() {}
    virtual ~IMessageBoxCallback();                // 00
    virtual void Run(Message a_msg) = 0;           // 01

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk0C;  // 0C
};

class allCreationsDownloadedCallback : public IMessageBoxCallback
{
public:
    void Run(Message a_msg) override;  // 01
};

struct noCreationsDownloadedCallback : public IMessageBoxCallback
{
    void Run(Message a_msg) override;  // 01
};

class MessageBoxData
{
public:
    MessageBoxData();           // callee at 0x5821b0
    virtual ~MessageBoxData();  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint16_t                        unk08;       // 08
    String_5b5470                        bodyText;    // 10
    ButtonList_5b5470                    buttons;     // 20
    std::uint64_t                        unk30;       // 30
    std::uint32_t                        type;        // 38
    std::int32_t                         cancelId;    // 3C
    BSTSmartPointer<IMessageBoxCallback> callback;    // 40
    std::uint32_t                        unk48;       // 48
};
static_assert(offsetof(MessageBoxData, type) == 0x38, "MessageBoxData::type offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

// Gives the name of a piece of content. Partial view.
class ContentManagera67f20
{
public:
    const char* Functiona68c80(const Capture584b00& a_id);  // callee at 0xa68c80
};

// The name that other units give the same object; what the two have to do with each other is not known.
class Objecta69f30 : public ContentManagera67f20
{
};

// As in skyrim/interface/MainMenu_95a8f0.h.
enum UIMessageType_95a8f0 : std::uint32_t
{
    kShow = 1,
    kUserProfileChange = 9
};

void SendMenuMessage(const BSFixedString& a_menu, UIMessageType_95a8f0 a_type, bool a_flag);  // callee at 0x116eb60
bool MessageBoxMenu_QueueMessage(MessageBoxData* a_data);                                      // callee at 0x962a90
void MessageBoxMenu_Create(const Message607700& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk3,
    std::uint32_t a_type, std::uint32_t a_unk5, const BSTArray<BSString>* a_buttons);  // callee at 0x962940

extern Objecta69f30*             g_object21a36f8;                 // external: 0x21a36f8
extern BSString                  g_messageMissingUnownedContent;  // 0x32207b8
extern BSString                  g_messageUnownedContinue;        // 0x32207c8
extern BSTArray<Capture584b00>   g_array_32207e8;             // data at 0x32207e8
extern BSTArray<BSFixedString>   g_array3220800;                  // data at 0x3220800
extern const char                g_button18eee18[];               // data at 0x18eee18
extern const char*               g_buttonText20abc90;             // data at 0x20abc90
extern const char*               g_buttonText20abca8;             // data at 0x20abca8
extern const char                g_newline_1b580c4[];             // data at 0x1b580c4
extern const char                g_text1b58564[];                 // data at 0x1b58564

constexpr std::uint32_t kMessageBoxType = 0x19;
constexpr std::uint32_t kMessageBoxUnk48 = 0x0A;

void Function607700(bool a_show, bool a_listMissing);  // compared: 0x607700

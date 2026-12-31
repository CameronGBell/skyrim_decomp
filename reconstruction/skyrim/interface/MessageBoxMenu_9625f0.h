// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; sibling sources; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: MessageBoxData::MessageBoxData from the merged unmapped/support/MessageBoxData963f40_963f40.cpp; BSIntrusiveRefCounted and BSTSmartPointer from the merged bscore/BSTSmartPointer_4adbf0.h, whose count has no first value and whose pointer cannot be copied
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:661 (BSTSmartPointer::operator=, through the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 (BSIntrusiveRefCounted::DecRef, through the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (named by the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/interface/interface.cpp:1987 (Interface_CreateMessageMenu passes its list of buttons on; read before drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/interface/interface.cpp:319 (Interface::SetTileFormattedText walks a list of labels; read before drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// MessageBoxMenu, IMessageBoxCallback, OldMessageBoxCallback, MessageBoxData, IUIMessageData, TES, UIMessageQueue: EXE_RTTI
// MessageBoxMenu::CreateMessage, MessageBoxMenu::Create, MessageBoxMenu::QueueMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::Add, IMenu: from the included headers, labelled there
// BSIntrusiveRefCounted, IncRef, DecRef, _refCount, BSTSmartPointer, _ptr, a_rhs, a_message, IMessageBoxCallback::Run, IMessageBoxCallback::Message, IMessageBoxCallback::unk0C, a_msg, MessageBoxData::bodyText, MessageBoxData::buttonText, MessageBoxData::unk38, MessageBoxData::unk3C, MessageBoxData::callback, MessageBoxData::unk48, MessageBoxData::unk4C, MessageBoxData::unk4D, MessageBoxData::unk4E, MessageBoxData::unk4F, IUIMessageData::unk08, TES::unk138: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MessageText9625f0, ButtonTexts9625f0: GUESS(low) STANDIN; the included string and array with copying
// AddText, AddTexts, MessageBoxFunction, OldMessageBoxCallback::function, IUIMessageData::unk09, TES::unk137, held, old, a_function, a_size, a_text, a_first, a_rest, a_body, a_buttonTexts, a_callback, a_unk3, a_type, a_unk5, a_button, every global named after its address: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSString_60b4f0.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/IMenu_945050.h"

class UIMessageQueue;

// The count of holders that shared objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Adds one holder; other threads may count at the same time.
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&_refCount)); }
    // Drops one holder and tells how many are left; other threads may count at the same time.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount = 0;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Shares the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Shares the given object and lets go of the one held before.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRef();
            }
            _ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

// Is told which button of a message box was pressed. Declared again: the merged LevelUpMenu_94b0d0.h has it beside
// another string class.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint8_t;

    virtual ~IMessageBoxCallback();       // 00
    virtual void Run(Message a_msg) = 0;  // 01

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// A plain function that is told which button was pressed.
using MessageBoxFunction = void (*)(IMessageBoxCallback::Message);

// Hands the answer on to a plain function. In the executable the class is in an unnamed namespace.
class OldMessageBoxCallback : public IMessageBoxCallback
{
public:
    // Keeps the function for the answer.
    explicit OldMessageBoxCallback(MessageBoxFunction a_function) : function(a_function) {}
    void Run(Message a_msg) override;  // 01; at 0x964140

    MessageBoxFunction function;  // 10
};
static_assert(sizeof(OldMessageBoxCallback) == 0x18, "OldMessageBoxCallback size");

// The text of a message or a button: a BSString that can be copied, which the included BSString cannot.
class MessageText9625f0 : public BSString
{
public:
    explicit MessageText9625f0(const char* a_text) : BSString(a_text) {}
    MessageText9625f0(const MessageText9625f0& a_rhs) : BSString(a_rhs.c_str()) {}
};
static_assert(sizeof(MessageText9625f0) == 0x10, "MessageText9625f0 size");

// The texts of the buttons: the included array with a copy constructor and its own way to append.
class ButtonTexts9625f0 : public BSTArray<MessageText9625f0>
{
public:
    // Starts empty.
    ButtonTexts9625f0() {}

    // Starts with a copy of every text of another list.
    ButtonTexts9625f0(const ButtonTexts9625f0& a_rhs) : BSTArray(a_rhs.QSize())
    {
        for (const MessageText9625f0& text : a_rhs) {
            Add(text);
        }
    }

    // Appends a copy of a text; returns its index, or kNotFound when there is no room.
    std::uint32_t AddText(const char* a_text)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(MessageText9625f0));
        if (index != kNotFound) {
            new (QBuffer() + index) MessageText9625f0(a_text);
        }
        return index;
    }

    // Appends a text and those that follow it in an argument list, up to a null pointer.
    void AddTexts(const char* a_first, std::va_list a_rest)
    {
        for (const char* text = a_first; text; text = va_arg(a_rest, const char*)) {
            AddText(text);
        }
    }
};
static_assert(sizeof(ButtonTexts9625f0) == 0x18, "ButtonTexts9625f0 size");

// The data attached to a menu message.
class IUIMessageData
{
public:
    IUIMessageData() : unk08(false), unk09(false) {}
    virtual ~IUIMessageData();  // 00

    bool unk08;  // 08
    bool unk09;  // 09
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// One message box that waits to be shown. Declared again: the merged FreeFunction_962a90.h has it without its constructor
// and with other string and array classes.
class MessageBoxData : public IUIMessageData
{
public:
    // Copies the text and the buttons and shares the callback; at 0x963f40.
    MessageBoxData(const MessageText9625f0& a_body, const ButtonTexts9625f0& a_buttonTexts, const BSTSmartPointer<IMessageBoxCallback>& a_callback,
        bool a_unk3, std::uint32_t a_type, std::uint32_t a_unk5) :
        bodyText(a_body),
        buttonText(a_buttonTexts),
        unk38(a_type),
        unk3C(-1),
        callback(a_callback),
        unk48(a_unk5),
        unk4C(a_unk3),
        unk4D(false),
        unk4E(false),
        unk4F(false)
    {
    }
    ~MessageBoxData() override;  // 00

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MessageText9625f0                    bodyText;    // 10
    ButtonTexts9625f0                    buttonText;  // 20
    std::uint32_t                        unk38;       // 38
    std::int32_t                         unk3C;       // 3C
    BSTSmartPointer<IMessageBoxCallback> callback;    // 40
    std::uint32_t                        unk48;       // 48
    bool                                 unk4C;       // 4C
    bool                                 unk4D;       // 4D
    bool                                 unk4E;       // 4E
    bool                                 unk4F;       // 4F
};
static_assert(offsetof(MessageBoxData, callback) == 0x40, "MessageBoxData::callback offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

// The loaded game world; partial view.
class TES
{
public:
    std::uint8_t unk000[0x137];  // 000
    bool         unk137;         // 137
    bool         unk138;         // 138
};

// The menu that shows a message. Partial view: only the functions that make one are declared.
class MessageBoxMenu : public IMenu
{
public:
    static bool Create(const MessageText9625f0& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk3,
        std::uint32_t a_type, std::uint32_t a_unk5, const ButtonTexts9625f0& a_buttonTexts);  // at 0x962940; taken in here
    static bool CreateMessage(const char* a_text, MessageBoxFunction a_callback, bool a_unk3, std::uint32_t a_type, std::uint32_t a_unk5,
        const char* a_button, ...);                    // compared: 0x9625f0
    static bool QueueMessage(MessageBoxData* a_message);  // callee at 0x962a90
};

extern TES*            g_tes32303b8;                         // rva: 0x32303b8
extern UIMessageQueue* g_uiMessageQueue21a05c0;              // rva: 0x21a05c0
extern std::uint32_t   g_queuedMessageCount3258418;          // rva: 0x3258418
extern bool            g_messageBoxTypeDisabled32583d8[31];  // rva: 0x32583d8

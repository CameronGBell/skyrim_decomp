// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling declarations through the included headers).
// Code origin: adapted in part; the spin lock follows the community body, the sorted insert follows the merged array header and its sibling form, the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock, BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged unit bscore/BSTEventSource_cf2b60.h; InsertByPriority after BSTArray::GetSortedIndex and BSTArray::InsertSorted of bscore/BSTArray_3ac6e0.h and the sibling lines below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_a_o2.cpp:60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_a_o2.cpp:87
// MessageBoxMenu_QueueMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageBoxData, IUIMessageData, MessageBoxData::bodyText, MessageBoxData::buttonText, MessageBoxData::unk38, MessageBoxData::unk3C, callback, MessageBoxData::unk48, unk4C, unk4D, unk4E, unk4F, IUIMessageData::unk08, InterfaceStrings, messageBoxMenu, loadingMenu, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, UIMessageQueue::AddMessage, TES, TES::unk138: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MenuManager::IsMenuOpen, BSFixedString::_data: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSSpinLock::Lock, BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pauses: STANDIN GUESS(low)
// MessageText, TextLength, CharacterAt, SetCharacter, a_text, TES::unk137, IUIMessageData::unk09: GUESS(low)
// g_tes32303b8, g_messageQueue21a05c0, g_menuManager219e5c0, g_interfaceStrings21a05c8, g_messageBoxQueue3258408, g_messageBoxQueueLock3258420, g_messageBoxTypeDisabled32583d8, CompareMessageBoxes, a_queue, a_item, entries, count, found, low, high, middle, order, a_data, a_index, a_char, a_left, a_right, a_menu, a_type: GUESS(low)
// InsertByPriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body of the sibling's sorted insert, under a name of our own
// IMessageBoxCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sleep: OBSERVED; the Win32 import
// BSSpinLock, BSSpinLock::Unlock: from bscore/BSSpinLock.h, labelled there
// BSStringT, DynamicMemoryManagementPol, pString, sLen: from bscore/BSStringT_10d660.h, labelled there
// BSTArray, AutoMemContext: declared and labelled in the included headers
// MenuManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the community header names the class UI
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSStringT_10d660.h"
#include "bscore/BSTArray_3ac6e0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// Takes the lock. The owner only adds a hold; another thread polls once, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a lock for the lifetime of the object.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) :
        _lock(a_lock)
    {
        _lock.Lock();
    }

    // Releases the lock.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// The text of a message box.
using MessageText = BSStringT<char, -1, DynamicMemoryManagementPol>;
static_assert(sizeof(MessageText) == 0x10, "MessageText size");

// The number of characters; the text is counted when the field cannot hold its length.
inline std::uint32_t TextLength(const MessageText& a_text)
{
    return a_text.sLen == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(a_text.pString)) : a_text.sLen;
}

// The character at a position; position 0 while there is no text.
inline const char& CharacterAt(const MessageText& a_text, std::uint32_t a_index)
{
    return a_text.pString[a_text.pString ? a_index : 0];
}

// Replaces one character of the text.
inline void SetCharacter(MessageText& a_text, std::uint32_t a_index, char a_char)
{
    if (a_text.pString && a_index < TextLength(a_text)) {
        a_text.pString[a_index] = a_char;
    }
}

// The data attached to a menu message.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class IMessageBoxCallback;

// One message box waiting to be shown.
class MessageBoxData : public IUIMessageData
{
public:
    MessageText             bodyText;    // 10
    BSTArray<MessageText>   buttonText;  // 20
    std::uint32_t        unk38;       // 38
    std::int32_t         unk3C;       // 3C
    IMessageBoxCallback* callback;    // 40
    std::uint32_t        unk48;       // 48
    std::uint8_t         unk4C;       // 4C
    std::uint8_t         unk4D;       // 4D
    std::uint8_t         unk4E;       // 4E
    std::uint8_t         unk4F;       // 4F
};
static_assert(offsetof(MessageBoxData, unk38) == 0x38, "MessageBoxData::unk38 offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

// Orders two message boxes by their priority.
// noexcept: the exception data of 0x962a90 leaves this call out of what the lock guard protects, so the compiler knew that it
// cannot throw; the merged body (unmapped/support/FreeFunction_963ca0.cpp) only compares the two priority fields.
std::int32_t CompareMessageBoxes(const MessageBoxData* a_left, const MessageBoxData* a_right) noexcept;  // callee at 0x963ca0

// A pooled string.
class BSFixedString
{
public:
    const char* _data;  // 00
};

// The names of the menus. Partial view.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xB0];  // 000
    BSFixedString messageBoxMenu;  // 0B0
    std::uint8_t  unk0B8[0x30];  // 0B8
    BSFixedString loadingMenu;   // 0E8
};
static_assert(offsetof(InterfaceStrings, loadingMenu) == 0xE8, "InterfaceStrings::loadingMenu offset");

// The menus. Partial view.
class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menu);  // callee at 0x1169530
};

// The queue of menu messages. Partial view.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menu, std::uint32_t a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The loaded game world. Partial view.
class TES
{
public:
    std::uint8_t unk000[0x137];  // 000
    bool         unk137;         // 137
    bool         unk138;         // 138
};

extern TES*              g_tes32303b8;                     // data at 0x32303b8
extern UIMessageQueue*   g_messageQueue21a05c0;            // data at 0x21a05c0
extern MenuManager*      g_menuManager219e5c0;             // data at 0x219e5c0
extern InterfaceStrings* g_interfaceStrings21a05c8;        // data at 0x21a05c8
extern bool              g_messageBoxTypeDisabled32583d8[31];  // data at 0x32583d8

extern BSTArray<MessageBoxData*> g_messageBoxQueue3258408;      // data at 0x3258408
extern BSSpinLock                g_messageBoxQueueLock3258420;  // data at 0x3258420

// Inserts a message box into the queue, which stays in the order of CompareMessageBoxes; an equal one goes in front.
inline void InsertByPriority(BSTArray<MessageBoxData*>& a_queue, MessageBoxData* a_item)
{
    std::uint32_t    found = 0xFFFFFFFFu;
    MessageBoxData** entries = static_cast<MessageBoxData**>(a_queue.data);
    std::uint32_t    count = a_queue.size;
    if (count == 0) {
        found = 0;
    } else {
        std::int32_t low = 0;
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && found == 0xFFFFFFFFu) {
            std::uint32_t middle = low + ((high - low) >> 1);
            std::int32_t  order = CompareMessageBoxes(a_item, entries[middle]);
            if (order > 0) {
                low = middle + 1;
            } else if (order < 0) {
                high = middle - 1;
            } else {
                found = middle;
            }
        }
        if (found == 0xFFFFFFFFu) {
            found = static_cast<std::uint32_t>(low);
        }
    }
    // NOTE: original: the search always gives a place, so this test always passes. BSTArray::InsertSorted in the merged
    // bscore/BSTArray_3ac6e0.h has the same search and the same test.
    if (found != 0xFFFFFFFFu) {
        if (a_queue.InsertSlotce0ab0(array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_queue), entries, a_queue.capacity, found, sizeof(MessageBoxData*))) {
            a_queue[found] = a_item;
        }
    }
}

// Puts a message box into the queue and opens the menu for it; false when it is refused.
bool MessageBoxMenu_QueueMessage(MessageBoxData* a_data);  // compared: 0x962a90

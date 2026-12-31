// Source exposure: mixed (the pinned image listing and the executable's run-time type information; through bscore/BSIntrusiveRefCounted.h, bscore/BSStringT_10d710.h, bscore/MemoryManager.h, skyrim/interface/ContentMenu_5736c0.h, skyrim/interface/InventoryUpdateData_98d0d0.h, unmapped/support/ContentCallback_573950.h, unmapped/support/FreeFunction_10c1d0.h, unmapped/support/FreeFunction_10c240.h and unmapped/support/FreeFunction_5865d0.h, labelled there: community declarations, CrashLogger PDB names, names of sibling symbol files and sibling declarations; similar sibling bodies, named below, found by the origin check after drafting and not opened).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::Set, BSString::MakeBlock, BSString::EndAt, AllocateBlock5727a0 and Smaller5727a0, after the merged bscore/BSStringT_630bb0.h; BSTSmartPointer::operator=, IMessageBoxCallback::AddRef and IMessageBoxCallback::Release, after CallbackPtr_5b5470 in the merged unmapped/support/FreeFunction_5b5470.h; BSTArray::Add and BSTArrayAllocatorFunctor, after the merged bscore/BSTArray_675110.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_e_o2.cpp:524 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (operatornew) (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bcb230.cpp:103 resembles BSString::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:22045 resembles BSString::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// ContentMenu::errorCallback, IMessageBoxCallback, BSTArrayAllocatorFunctor: EXE_RTTI
// Run, Message: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/interface/IMessageBoxCallback_5b7b80.h
// BSIntrusiveRefCounted, ClampLength10d710, MemoryManager, Instance: from bscore/BSIntrusiveRefCounted.h, bscore/BSStringT_10d710.h and bscore/MemoryManager.h, labelled there
// FilterResult, FinishUpdate, IsHandled, Refresh, ResultName, ResultText_573950, c_str, refresh, Function10c1d0, Function10c240, BufferRelease_5865d0: from unmapped/support/ContentCallback_573950.h, unmapped/support/FreeFunction_10c1d0.h, unmapped/support/FreeFunction_10c240.h and unmapped/support/FreeFunction_5865d0.h, labelled there
// BSString, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTSmartPointer, IAllocatorFunctor, Free, bodyText, buttonText, callback, Set, MakeBlock, EndAt, Add, AddUninitialized, Allocate, Reallocate, Deallocate, a_allocator, a_copyCount, a_copyFrom, a_count, a_itemSize, a_length, a_maxLength, a_newCount, a_object, a_oldCount, a_size, a_text, a_value, ContentMenu, GFxValue, MessageBoxData, a_resultCode: from skyrim/interface/ContentMenu_5736c0.h and skyrim/interface/InventoryUpdateData_98d0d0.h, labelled there
// AddRef, Release, menu, a_menu, a_message, a_data, AllocateBlock5727a0, Smaller5727a0, a_block, a_first, a_second, allocator, textLength, limit, size, count, old, oldSize, block, release, index, kMessageBoxType5727a0, g_string18eed98, g_string18eede8: GUESS(low)
// QueueMessageBox962a90: GUESS(low); named as in the merged skyrim/interface/ConstructibleObjectMenu_920e30.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include <intrin.h>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSStringT_10d710.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/ContentMenu_5736c0.h"
#include "skyrim/interface/InventoryUpdateData_98d0d0.h"
#include "unmapped/support/ContentCallback_573950.h"
#include "unmapped/support/FreeFunction_10c1d0.h"
#include "unmapped/support/FreeFunction_10c240.h"
#include "unmapped/support/FreeFunction_5865d0.h"

// Is told which button of a message box was pressed. The merged header of the message box only names the class.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint32_t;

    // Starts without an owner.
    IMessageBoxCallback() { _refCount = 0; }
    virtual ~IMessageBoxCallback();           // 00
    virtual void Run(Message a_message) = 0;  // 01

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Notes one more owner.
    // volatile: the interlocked functions take the counter this way, owners in several threads change it.
    void AddRef() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)); }
    // Takes one owner off; true when it was the last one.
    // volatile: as above.
    bool Release() { return _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0; }
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// Runs when the player has closed the message box about a failed sign-in.
class ContentMenu::errorCallback : public IMessageBoxCallback
{
public:
    explicit errorCallback(ContentMenu* a_menu) : menu(a_menu) {}
    ~errorCallback() override;            // 00
    void Run(Message a_message) override;  // 01

    ContentMenu* menu;  // 10
};
static_assert(sizeof(ContentMenu::errorCallback) == 0x18, "ContentMenu::errorCallback size");

extern const char g_string18eed98[];  // external: 0x18eed98
extern const char g_string18eede8[];  // external: 0x18eede8

void QueueMessageBox962a90(MessageBoxData* a_data);  // callee at 0x962a90

// What the menus write into the message box about a failed sign-in; what the number stands for is unknown.
constexpr std::uint32_t kMessageBoxType5727a0 = 0x19;

// Makes a block on the engine's heap. Returns the size it got, zero when there is no memory.
inline std::uint32_t AllocateBlock5727a0(std::uint32_t a_size, char*& a_block)
{
    a_block = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    return a_block ? a_size : 0;
}

// The smaller of two values.
template <class T>
inline const T& Smaller5727a0(const T& a_first, const T& a_second)
{
    return a_second < a_first ? a_second : a_first;
}

// Makes a new block and notes its size. Returns how much of a_size can be used: nothing when there is no memory.
inline std::uint32_t BSString::MakeBlock(std::uint32_t a_size)
{
    maxLength = ClampLength10d710(AllocateBlock5727a0(a_size, text));
    return Smaller5727a0<std::uint32_t>(a_size, maxLength);
}

// Ends the text after a_length characters and notes the length; a longer one than fits in length is noted as 0xFFFF.
inline void BSString::EndAt(std::uint32_t a_length)
{
    text[a_length] = 0;
    length = ClampLength10d710(a_length);
}

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; a_maxLength
// limits the number of characters when it is not zero.
// Returns whether count, the number of characters to copy, is not zero.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around, so that the result is true.
// BUG: original does not handle an a_maxLength of 0xFFFFFFFF: size wraps around to zero, and the block at hand is kept however small it is.
inline bool BSString::Set(const char* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t textLength = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : textLength;
    std::uint32_t       size = limit + 1;
    // The block at hand is large enough for the limit; a new one can be smaller than asked for.
    std::uint32_t       count = Smaller5727a0(textLength, limit);
    char* const         old = text;
    const std::uint16_t oldSize = maxLength;
    char*               block = old;
    if (size > oldSize) {
        size = MakeBlock(size);
        block = text;
        count = textLength;
        if (size <= textLength) {
            count = size - 1;
        }
    }
    if (block) {
        if (a_text) {
            if (maxLength >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to Function10c240.
                if (block > a_text && block <= a_text + count) {
                    Function10c1d0(block, maxLength, a_text, count);
                } else if (block != a_text) {
                    Function10c240(block, maxLength, a_text, count);
                }
                EndAt(count);
            } else {
                length = 0;
            }
        } else if (size) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            text[0] = 0;
            length = 0;
        } else {
            text = nullptr;
            length = 0;
            maxLength = 0;
        }
        if (old != text && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return count != 0;
}

// Takes over a copy of a text.
inline BSString& BSString::operator=(const char* a_text)
{
    Set(a_text, 0);
    return *this;
}

// Starts with a copy of a literal, whose length is known from its type.
template <std::size_t N>
inline BSString::BSString(const char (&a_text)[N]) :
    text(nullptr),
    length(0),
    maxLength(0)
{
    Set(a_text, N - 1);
}

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Takes the allocator to work for.
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}
    // The allocator belongs to the array; there is nothing to give back.
    ~BSTArrayAllocatorFunctor() override {}

    // Makes the first block.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override { return allocator->Allocate(a_count, a_itemSize); }
    // Makes a block of another size and copies the entries.
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    // Gives the block back.
    void Deallocate() const override { allocator->Free(); }

    A* allocator;  // 08
};

// Appends an entry built from a_value and returns its index, or 0xFFFFFFFF when there is no room.
template <class T>
template <class U>
inline std::uint32_t BSTArray<T>::Add(const U& a_value)
{
    const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
    if (index != 0xFFFFFFFF) {
        new (static_cast<T*>(_data) + index) T(a_value);
    }
    return index;
}

// Takes a share of an object and gives up the one it had.
template <class T>
inline BSTSmartPointer<T>& BSTSmartPointer<T>::operator=(T* a_object)
{
    T* const old = _ptr;
    if (a_object != old) {
        if (a_object) {
            a_object->AddRef();
        }
        _ptr = a_object;
        if (old && old->Release()) {
            delete old;
        }
    }
    return *this;
}

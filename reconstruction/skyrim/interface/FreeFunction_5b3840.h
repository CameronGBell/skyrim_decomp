// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; merged headers, some of which name sibling sources).
// Code origin: original reconstruction from the pinned image listing; the iterator follows the merged bscore/BSTArray_ce0980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QBegin, QEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names, as in bscore/BSTArray_ce0980.h
// Function5b3840, a_path, a_array, Function5b4af0, kDefaultCacheSize, g_missingMastersText20ae900, g_okText20abc78: GUESS(low)
// flags, BSStorage, BSSystemFile, BSSystemFileStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; views as in the merged bssystem/BSSystemFileStorage_ec3260.h
// BSSystemFileStorage::IsGood, swapBytes, buffer, bWriteToBuffer, unk30, unk31, goodForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadLines, refCount, handle, unk04, unk20: GUESS(low); ReadLines as in the merged unit unmapped/support/FreeFunction_5b3e10.h
// MessageBoxData, IUIMessageData, bodyText, buttonText, unk38, unk3C, callback, unk48, unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MessageBoxMenu_QueueMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// AddText, a_text: GUESS(low); as the merged unit unmapped/support/BSStringArray_1447d0.h
// BSTArrayIterator, m_pItem, aOther: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bscore/BSTArray_ce0980.h
// TESFile, TESDataHandler, StaticSingleton, g_dataHandler219ded8, g_pathFormat17f6430: from BGSSaveLoadManager_6273f0.h, labelled there
// FixedString260, BSFixedString, BSScrapArray, BSTArray, MemoryManager: from the included headers, labelled there
// BSString, BSString::Set, _data, _size, _capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Adapted bodies: AddText, from the merged unit unmapped/support/BSStringArray_1447d0.cpp; BSTArrayIterator, QBegin and QEnd, from the merged bscore/BSTArray_ce0980.h; the BSScrapArray constructor, destructor and clear (after BSTArray::clear in bscore/BSTArray_78be20.h) and BSTArrayBase::size and empty, BSTArray::capacity and data (after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h, MIT), through bscore/BSScrapArray.h; the FixedString260 constructor, destructor and c_str (after bshavok/bhkRigidBody_10572a0.h, MIT), through skyrim_shared/saveload/BGSSaveLoadManager.h; TESFile::operator new (the body of DualCastForm::operator new, CC0-1.0), through skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h; MessageBoxData::operator new, as in skyrim/interface/EnchantConstructMenu_921de0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (the copy constructor and destructor of BSTArrayIterator, through bscore/BSTArray_ce0980.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:681 (BSTArrayIterator::operator*, through bscore/BSTArray_ce0980.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:683 (BSTArrayIterator::operator++, through bscore/BSTArray_ce0980.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h"

// The engine's owning string. The merged bscore/BSString_10d710.h has no constructor from plain text.
class BSString
{
public:
    explicit BSString(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text, 0); }

    // Keeps a copy of a_text; a length of 0 stands for the whole text.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Appends a string that holds the text; an array that cannot grow stays as it is.
inline void AddText(BSTArray<BSString>& a_array, const char* a_text)
{
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.capacity(), sizeof(BSString));
    if (index != BSTArray<BSString>::kNoRoom) {
        new (a_array.data() + index) BSString(a_text);
    }
}

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at the given element, or at nothing.
    explicit BSTArrayIterator(T* a_item) : m_pItem(a_item) {}

    // Points where the other one points.
    BSTArrayIterator(const BSTArrayIterator& aOther) : m_pItem(aOther.m_pItem) {}

    ~BSTArrayIterator() {}

    // True until both point at the same element.
    bool operator!=(const BSTArrayIterator& aOther) const { return m_pItem != aOther.m_pItem; }

    // The element pointed at.
    T& operator*() const { return *m_pItem; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++m_pItem;
        return *this;
    }

    T* m_pItem;  // 00
};

// The first position of an array; an empty one starts at nothing.
inline BSTArrayIterator<BSFixedString> QBegin(const BSScrapArray<BSFixedString>& a_array)
{
    return BSTArrayIterator<BSFixedString>(a_array.empty() ? nullptr : a_array.data());
}

// The position after the last element of an array.
inline BSTArrayIterator<BSFixedString> QEnd(const BSScrapArray<BSFixedString>& a_array)
{
    return BSTArrayIterator<BSFixedString>(a_array.empty() ? nullptr : a_array.data() + a_array.size());
}

// The base of every storage.
class BSStorage
{
public:
    virtual ~BSStorage();

    std::uint32_t refCount;        // 08
    bool          swapBytes;       // 0C
    void*         buffer;          // 10
    bool          bWriteToBuffer;  // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

// The open file of a file storage.
struct BSSystemFile
{
    std::uint32_t flags;      // 00
    std::uint32_t unk04;      // 04
    void*         handle;     // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");

// A storage that reads a file.
class BSSystemFileStorage : public BSStorage
{
public:
    BSSystemFileStorage(const char* a_path, std::uint32_t a_mode, bool a_flag);  // callee at 0xec3260
    ~BSSystemFileStorage() override;                                             // callee at 0xec32f0

    bool IsGood();                                          // callee at 0xec3320
    void ReadLines(BSScrapArray<BSFixedString>& a_names);  // callee at 0x6478f0

    BSSystemFile unk20;        // 20
    bool         unk30;        // 30
    bool         unk31;        // 31
    bool         goodForRead;  // 32
};
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");

class IMessageBoxCallback;

// The base of the data a menu message carries.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint32_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// What a message box shows.
class MessageBoxData : public IUIMessageData
{
public:
    // Allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MessageBoxData();  // callee at 0x5821b0

    BSString             bodyText;    // 10
    BSTArray<BSString>   buttonText;  // 20
    std::uint32_t        unk38;       // 38
    std::int32_t         unk3C;       // 3C
    IMessageBoxCallback* callback;    // 40
    std::uint32_t        unk48;       // 48
};
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

bool MessageBoxMenu_QueueMessage(MessageBoxData* a_data);  // callee at 0x962a90
void Function5b4af0(bool a_flag);                    // callee at 0x5b4af0

extern const char* g_missingMastersText20ae900;  // data at 0x20ae900
extern const char* g_okText20abc78;              // data at 0x20abc78

// guess: ModManager_5b36f0.h names this function for removing a mod; the body opens the listed plugins and marks them
// as checked, so it keeps the name of bsscript/GameFunctions_37fbf0.h.
// Checks and enables the plugins that the file at a_path lists.
bool Function5b3840(const char* a_path);  // compared: 0x5b3840

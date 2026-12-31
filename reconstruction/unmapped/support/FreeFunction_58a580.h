// Source exposure: mixed (the pinned image listing; the image's run-time type information; the merged headers bscore/BSString_10d710.h and bscore/BSTArray_ce0a20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the string and the array come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Function58a580, Owner_58a580, Content_58a580, Task_58a580, Item_58a580, NumberedText_58a580, AppendMoved_58a580, number, text, name, received, primaryTask, secondaryTask, items, IsFinished, GetName, GetPrimaryTask, GetSecondaryTask, GetItemCount, GetItem, Refresh: GUESS(low)
// id, unkDB, unkD8, unkDC, unkE0, GetId: GUESS(low)
// BSPlatform::BSContentId: EXE_RTTI STANDIN; as in the merged ContentRecord_a75d30.h
// BSString, BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, AddUninitialized, QAllocSize, QItems, QSize: from the included headers, labelled there
#pragma once

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

namespace BSPlatform
{
    // Names one piece of content with two numbers and two texts. Declared again as in the merged ContentRecord_a75d30.h, whose
    // includes need another include path.
    class BSContentId
    {
    public:
        ~BSContentId();                                      // callee at 0x125ad10
        BSContentId& operator=(const BSContentId& a_other);  // callee at 0x58ef50

        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        BSString      unk08;  // 08
        BSString      unk18;  // 18
    };
    static_assert(sizeof(BSContentId) == 0x28, "BSContentId size");
}

// A number and a text.
struct NumberedText_58a580
{
    NumberedText_58a580(const NumberedText_58a580& a_other);  // callee at 0xce7ac0, declared only
    ~NumberedText_58a580();                                   // callee at 0xce7b10, declared only

    std::uint32_t number;  // 00
    BSString text;         // 08
};
static_assert(sizeof(NumberedText_58a580) == 0x18, "layout");

// A pending piece of work that reports whether it has finished.
class Task_58a580
{
public:
    virtual bool IsFinished() const = 0;
};

class Item_58a580;

// The content that a request received.
class Content_58a580
{
public:
    NumberedText_58a580 GetName() const { return name; }
    BSPlatform::BSContentId GetId() const { return id; }
    std::shared_ptr<Task_58a580> GetPrimaryTask() const { return primaryTask; }
    std::shared_ptr<Task_58a580> GetSecondaryTask() const { return secondaryTask; }
    std::uint32_t GetItemCount() const { return items.QSize(); }
    std::shared_ptr<Item_58a580> GetItem(std::uint32_t a_index) const;  // callee at 0x12768e0, declared only

    std::uint64_t unk00[17];                                                  // 00
    NumberedText_58a580 name;                                                 // 88
    std::uint64_t unkA0[2];                                                   // A0
    BSPlatform::BSContentId id;                                               // B0
    std::uint8_t unkD8[3];                                                    // D8
    bool unkDB;                                                               // DB
    std::uint32_t unkDC;                                                      // DC
    std::uint64_t unkE0[4];                                                   // E0
    std::shared_ptr<Task_58a580> primaryTask;                                 // 100
    std::shared_ptr<Task_58a580> secondaryTask;                               // 110
    BSTArray<std::shared_ptr<Item_58a580>, BSTArrayHeapAllocator> items;      // 120
};
static_assert(offsetof(Content_58a580, name) == 0x88, "layout");
static_assert(offsetof(Content_58a580, id) == 0xB0, "layout");
static_assert(offsetof(Content_58a580, primaryTask) == 0x100, "layout");
static_assert(offsetof(Content_58a580, items) == 0x120, "layout");

// Appends a_item to a_array, moving it into the new last element.
template <class T, class A>
inline void AppendMoved_58a580(BSTArray<T, A>& a_array, T&& a_item)
{
    const std::uint32_t index =
        a_array.AddUninitialized(BSTArrayAllocatorFunctor<A>(&a_array), a_array.QAllocSize(), sizeof(T));
    new (&a_array.QItems()[index]) T(std::move(a_item));
}

// The holder of a request's received content.
class Owner_58a580
{
public:
    void Refresh();  // callee at 0x59bc40, declared only

    std::uint64_t unk00[10];                                                  // 00
    NumberedText_58a580 name;                                                 // 50
    std::uint64_t unk68[4];                                                   // 68
    std::uint32_t unk88;                                                      // 88
    bool received;                                                            // 8C
    std::uint8_t unk8D[3];                                                    // 8D
    std::uint64_t unk90[3];                                                   // 90
    std::shared_ptr<Task_58a580> primaryTask;                                 // A8
    std::shared_ptr<Task_58a580> secondaryTask;                               // B8
    BSTArray<std::shared_ptr<Item_58a580>, BSTArrayHeapAllocator> items;      // C8
};
static_assert(offsetof(Owner_58a580, name) == 0x50, "layout");
static_assert(offsetof(Owner_58a580, received) == 0x8C, "layout");
static_assert(offsetof(Owner_58a580, primaryTask) == 0xA8, "layout");
static_assert(offsetof(Owner_58a580, items) == 0xC8, "layout");

void Function58a580(Owner_58a580* a_owner, const Content_58a580& a_content);

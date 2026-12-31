// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation; community declarations).
// Code origin: adapted from the cited sibling body; the script flag, the offsets and the reference counts come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142090000_9_f4.cpp:3235 AvmDisplayObjContainer::FillTabableArray (CC0-1.0)
// GFxSprite::FillTabableArray: CRASHLOGGER_PDB(59818@2026.10.24)
// FillTabableArray, FillTabableParams, Array, TabIndexed, InclFocusEnabled, IsTabable, IsFocusEnabled, IsTabIndexed, IsInteractiveObject, GetVisible, MakeEmpty, PushBack, count, index, child, obj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the sibling body
// RefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the reference count base class
// GFxSprite_d62d50: STANDIN GUESS(low); the class is declared in the included header
// InteractiveObject_d5f1e0, FillTabableParams_d5f1e0, TabableArray_d5f1e0, ObjectRef_d5f1e0, TabChildren_d5f1e0, kNotSet, kEnabled, kDisabled, TabChildren, g_tabChildrenName, Resize, AddRef, Release, tabIndex, interactive, pointer, data, size, capacity, heap: GUESS(low)
// a_heap, a_size, a_object, a_params, value, last, object, context, found, unk members, Slot00 to Slot38: GUESS(low)
#pragma once

#include "GFxSprite_d62d50.h"

struct FillTabableParams_d5f1e0;

// What a movie clip says about its children and the tab key.
enum TabChildren_d5f1e0 : std::uint8_t
{
    kNotSet = 0,
    kEnabled = 1,
    kDisabled = 2
};

// An object on show; only the interactive ones can take the focus.
struct InteractiveObject_d5f1e0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool GetVisible() const;  // 04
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
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual bool IsTabable() const;  // 35
    virtual void Slot36();
    virtual bool IsFocusEnabled() const;  // 37
    virtual void Slot38();
    virtual void FillTabableArray(FillTabableParams_d5f1e0* a_params);  // 39

    void AddRef() { ++RefCount; }
    void Release();  // callee at 0xcf3270

    bool IsInteractiveObject() const { return interactive; }
    bool IsTabIndexed() const { return tabIndex > 0; }

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares the count of the reference count base class volatile.
    volatile std::int32_t RefCount;  // 08
    std::uint8_t          unk0C[0x8A];  // 0C
    std::uint16_t         unk96 : 7;  // 96
    std::uint16_t         interactive : 1;
    std::uint16_t         unk97 : 8;
    std::uint8_t          unk98[0x54];  // 98
    std::int16_t          tabIndex;  // EC
};
static_assert(offsetof(InteractiveObject_d5f1e0, tabIndex) == 0xEC, "InteractiveObject_d5f1e0::tabIndex offset");

// Holds an object for as long as it is looked at.
struct ObjectRef_d5f1e0
{
    explicit ObjectRef_d5f1e0(InteractiveObject_d5f1e0* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        pointer = a_object;
    }
    ~ObjectRef_d5f1e0()
    {
        if (pointer) {
            pointer->Release();
        }
    }
    InteractiveObject_d5f1e0* operator->() const { return pointer; }

    InteractiveObject_d5f1e0* pointer;  // 00
};

// The objects that the tab key goes through, each held by the array.
struct TabableArray_d5f1e0
{
    void Resize(void* a_heap, std::size_t a_size);  // callee at 0xd65710

    void MakeEmpty() { Resize(heap, 0); }
    void PushBack(const ObjectRef_d5f1e0& a_object)
    {
        Resize(heap, size + 1);
        InteractiveObject_d5f1e0*& last = data[size - 1];
        a_object->AddRef();
        last = a_object.pointer;
    }

    InteractiveObject_d5f1e0** data;      // 00
    std::size_t                size;      // 08
    std::size_t                capacity;  // 10
    void*                      heap;      // 18
};

struct FillTabableParams_d5f1e0
{
    TabableArray_d5f1e0* Array;             // 00
    bool                 TabIndexed;        // 08
    bool                 InclFocusEnabled;  // 09
    std::uint8_t         TabChildren;       // 0A
};

extern const char g_tabChildrenName[12];  // data at 0x1a29800; the name of the script member

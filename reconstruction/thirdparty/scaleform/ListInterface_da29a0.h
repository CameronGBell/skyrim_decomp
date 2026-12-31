// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ListOwner_d11e50, Functiond11e50, ListInterface_da29a0, a_context, a_index, a_entry: GUESS(low) STANDIN; the original names are unknown
// ListInterfaceda29a0, ListInterfaceda8530, ListInterfacedaeed0, ListInterfacedb0520, ListInterfacedb7b90, ListInterfacedb8de0, ListInterfacedbf170, ListInterfacedc0270, ListInterfacedc29f0, ListInterfacedc40e0, ListInterfacedc6c10: GUESS(low) STANDIN; one class for each vtable pair that holds the function
// Functionda29a0, Functionda8530, Functiondaeed0, Functiondb0520, Functiondb7b90, Functiondb8de0, Functiondbf170, Functiondc0270, Functiondc29f0, Functiondc40e0, Functiondc6c10: GUESS(low); entry 11 of the interface tables of these classes. Declared as plain members, because GASObjectInterface declares that slot without parameters
// GASObjectInterface, GASStringContext: declared and labelled in the included thirdparty/scaleform/GASObject.h; a_context has this type because the callee reads a pointer at 00 and the heap behind it: guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GASObject.h"

// The part of the object that owns the list.
class ListOwner_d11e50
{
public:
    void Functiond11e50(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // callee at 0xd11e50

    std::uint8_t unk00[0x38];  // 00
    void* unk38;               // 38
};
static_assert(offsetof(ListOwner_d11e50, unk38) == 0x38, "ListOwner_d11e50::unk38 offset");

// What the eleven classes below share: the object interface and the list owner at 48.
class ListInterface_da29a0 : public GASObjectInterface
{
public:
    std::uint8_t unk18[0x30];  // 18
    ListOwner_d11e50 unk48;    // 48
};
static_assert(offsetof(ListInterface_da29a0, unk48) == 0x48, "ListInterface_da29a0::unk48 offset");

class ListInterfaceda29a0 : public ListInterface_da29a0
{
public:
    void Functionda29a0(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xda29a0
};

class ListInterfaceda8530 : public ListInterface_da29a0
{
public:
    void Functionda8530(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xda8530
};

class ListInterfacedaeed0 : public ListInterface_da29a0
{
public:
    void Functiondaeed0(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdaeed0
};

class ListInterfacedb0520 : public ListInterface_da29a0
{
public:
    void Functiondb0520(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdb0520
};

class ListInterfacedb7b90 : public ListInterface_da29a0
{
public:
    void Functiondb7b90(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdb7b90
};

class ListInterfacedb8de0 : public ListInterface_da29a0
{
public:
    void Functiondb8de0(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdb8de0
};

class ListInterfacedbf170 : public ListInterface_da29a0
{
public:
    void Functiondbf170(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdbf170
};

class ListInterfacedc0270 : public ListInterface_da29a0
{
public:
    void Functiondc0270(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdc0270
};

class ListInterfacedc29f0 : public ListInterface_da29a0
{
public:
    void Functiondc29f0(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdc29f0
};

class ListInterfacedc40e0 : public ListInterface_da29a0
{
public:
    void Functiondc40e0(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdc40e0
};

class ListInterfacedc6c10 : public ListInterface_da29a0
{
public:
    void Functiondc6c10(GASStringContext* a_context, std::int32_t a_index, void* a_entry);  // compared: 0xdc6c10
};

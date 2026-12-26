// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function590510, StringBase_590510, String_590510, Item_590510, Owner_590510, Target_590510, NotifyItems_590510, NotifySingle_590510, g_emptyString1b58020: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

extern const char g_emptyString1b58020[];  // 0x1b58020

class StringBase_590510
{
public:
    StringBase_590510() : data(nullptr), size(0), capacity(0) {}
    ~StringBase_590510();  // compared callee: 0x10d6a0

    bool        Set(const char* a_text, std::uint32_t a_length = 0);  // compared callee: 0x10d710
    const char* CStr() const { return data ? data : g_emptyString1b58020; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(StringBase_590510) == 0x10, "StringBase_590510 size");

class String_590510 : public StringBase_590510
{
public:
    String_590510(const char* a_text) : StringBase_590510()
    {
        Set(a_text, 0);
    }

    String_590510(const String_590510& a_other);  // declared only
};
static_assert(sizeof(String_590510) == 0x10, "String_590510 size");

class Item_590510
{
public:
    explicit Item_590510(String_590510 a_path);  // compared callee: 0x15bfca0
    ~Item_590510();                              // compared callee: 0x15bfad0

    bool IsValid();  // compared callee: 0x15be1d0

    // Only the 0x100-byte footprint is observed in Function590510; internal fields are accessed only by the external methods.
    std::uint64_t storage[0x20];  // 00..FF
};
static_assert(sizeof(Item_590510) == 0x100, "Item_590510 size");

class Owner_590510
{
public:
    virtual ~Owner_590510();  // 00
    virtual void Slot01();    // 08
    virtual void Slot02();    // 10
    virtual void Slot03();    // 18
    virtual void Slot04();    // 20
    virtual void Slot05();    // 28
    virtual void Slot06();    // 30
    virtual void Prepare();   // 38

    std::uint8_t  gap08[0x18];  // 08
    String_590510 path20;       // 20
};
static_assert(offsetof(Owner_590510, path20) == 0x20, "Owner_590510::path20 offset");

struct Target_590510
{
    void Apply(Item_590510* a_item);  // compared callee: 0x58bd60
};

void NotifyItems_590510(std::uint32_t a_code, const std::vector<Item_590510*>& a_items, std::uint32_t a_flags);  // compared callee: 0x15bb460

// Prepares the owner, constructs an item from its stored path, applies it to a_target if valid, and notifies with a single-item vector.
void Function590510(Owner_590510* a_self, Target_590510* a_target);  // compared: 0x590510

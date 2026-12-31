// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1181360: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct RefObj_1181360;

void ReleaseRef_1181360(RefObj_1181360* a_ref);  // target: 0xcf3250

struct RefPtr_1181360
{
    RefObj_1181360* ptr00;  // 00

    inline explicit RefPtr_1181360(RefObj_1181360* a_ptr) : ptr00(a_ptr) {}
    inline ~RefPtr_1181360()
    {
        if (ptr00 != nullptr) {
            ReleaseRef_1181360(ptr00);
        }
    }
};

struct Rect_1181360
{
    float left00;    // 00
    float top04;     // 04
    float right08;   // 08
    float bottom0C;  // 0C
};
static_assert(offsetof(Rect_1181360, top04) == 0x04, "Rect_1181360::top04");
static_assert(offsetof(Rect_1181360, right08) == 0x08, "Rect_1181360::right08");
static_assert(offsetof(Rect_1181360, bottom0C) == 0x0C, "Rect_1181360::bottom0C");
static_assert(sizeof(Rect_1181360) == 0x10, "Rect_1181360 size");

struct Config_1181360
{
    std::uint8_t unk00[0x21];  // 00
    bool         flag21;       // 21
    bool         flag22;       // 22
};
static_assert(offsetof(Config_1181360, flag21) == 0x21, "Config_1181360::flag21");
static_assert(offsetof(Config_1181360, flag22) == 0x22, "Config_1181360::flag22");

struct Obj_1181360
{
    std::uint8_t unk000[0x1C6];  // 000
    std::uint8_t flags1C6;       // 1C6
    std::uint8_t unk1C7[0x09];   // 1C7

    Obj_1181360(void* a_f10, void* a_f18, RefObj_1181360* a_ref);  // target: 0xe474a0

    void SetViewRect(const Rect_1181360* a_rect, std::uint32_t a_flag);  // target: 0xe500c0
    void EnableWordWrap();                                               // target: 0xe50300
    void ApplyFlag21();                                                  // target: 0xe4fad0
    void ApplySingleLine();                                              // target: 0xe4fab0
    void Finalize();                                                     // target: 0xe48b10
};
static_assert(offsetof(Obj_1181360, flags1C6) == 0x1C6, "Obj_1181360::flags1C6");
static_assert(sizeof(Obj_1181360) == 0x1D0, "Obj_1181360 size");

struct Base_1181360
{
    virtual void BaseSlot00() = 0;  // 00
    std::uint64_t unk08;            // 08
};
static_assert(sizeof(Base_1181360) == 0x10, "Base_1181360 size");

class Provider_1181360
{
public:
    virtual void            Slot00() = 0;
    virtual void            Slot01() = 0;
    virtual void            Slot02() = 0;
    virtual RefObj_1181360* GetRef(std::uint32_t a_kind) = 0;  // 03 (+0x18)
};

struct Owner_1181360
{
    std::uint8_t unk00[0x10];  // 00
    void*        field10;      // 10
    void*        field18;      // 18

    inline void* GetField10() const { return field10; }
    inline void* GetField18() const { return field18; }
};
static_assert(offsetof(Owner_1181360, field10) == 0x10, "Owner_1181360::field10");
static_assert(offsetof(Owner_1181360, field18) == 0x18, "Owner_1181360::field18");

class Heap_1181360
{
public:
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void  Slot09() = 0;
    virtual void* Alloc(std::size_t a_size, std::size_t a_align) = 0;  // 0A (+0x50)
};

struct Ctx_1181360 : Base_1181360, Provider_1181360
{
    Owner_1181360* owner18;  // 18
    Heap_1181360*  heap20;   // 20
};
static_assert(offsetof(Ctx_1181360, owner18) == 0x18, "Ctx_1181360::owner18");
static_assert(offsetof(Ctx_1181360, heap20) == 0x20, "Ctx_1181360::heap20");

void SetupArg3_1181360(void* a_arg3);  // target: 0xdff030
void SetupArg4_1181360(void* a_arg4);  // target: 0xdff170

Obj_1181360* Function1181360(Ctx_1181360* a_self, const Config_1181360* a_config, void* a_arg3, void* a_arg4,
                             float a_width, float a_height);  // compared: 0x1181360

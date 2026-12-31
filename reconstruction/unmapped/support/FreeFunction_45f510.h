// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveBuffer_45f510, SaveDataEndian_639f00, SaveForm_639b00, SaveString_639b90, SaveValue, TargetBaseA_45f510, TargetBaseB_45f510, Target_45f510, LookupTable_45f510, FindIndex_44c140, Context_45f510, TypeName_45f510, text, Location_45f510, GetTypeName, SaveGame, PathObject_45f510, refCount08, PathObjectPtr_45f510, ptr, PathingStreamWrite_45f510, WriteObject, PathingStreamSaveGame_45f510, buffer08, ExecState_45f510, vtable00, target08, form10, location18, pathObject20, val28, val2C, flag30, flag31, Function45f510, unk00, table08, T, a_data, a_size, a_elemSize, a_flags, a_form, a_text, a_value, a_item, a_buffer, a_ptr, a_object, a_self, a_context, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct SaveBuffer_45f510
{
    void SaveDataEndian_639f00(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void SaveForm_639b00(const void* a_form, std::uint32_t a_flags);                                                        // callee at 0x639b00
    void SaveString_639b90(const char* a_text, std::uint32_t a_flags);                                                      // callee at 0x639b90

    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian_639f00(&a_value, sizeof(T), sizeof(T), 0);
    }
};

struct TargetBaseA_45f510
{
    std::uint64_t unk00;  // 00
};

struct TargetBaseB_45f510
{
    std::uint64_t unk00;  // 00
};

struct Target_45f510 : TargetBaseA_45f510, TargetBaseB_45f510
{
};

struct LookupTable_45f510
{
    std::uint8_t FindIndex_44c140(const TargetBaseB_45f510* a_item);  // callee at 0x44c140
};

struct Context_45f510
{
    std::uint64_t      unk00;    // 00
    LookupTable_45f510 table08;  // 08
};
static_assert(offsetof(Context_45f510, table08) == 0x08, "Context_45f510::table08 offset");

struct TypeName_45f510
{
    const char* text;  // 00
};

class Location_45f510
{
public:
    virtual ~Location_45f510();                              // 00
    virtual void                   Slot01();                 // 01
    virtual void                   Slot02();                 // 02
    virtual void                   Slot03();                 // 03
    virtual void                   Slot04();                 // 04
    virtual void                   Slot05();                 // 05
    virtual void                   Slot06();                 // 06
    virtual void                   Slot07();                 // 07
    virtual void                   Slot08();                 // 08
    virtual void                   Slot09();                 // 09
    virtual void                   Slot0A();                 // 0A
    virtual void                   Slot0B();                 // 0B
    virtual void                   Slot0C();                 // 0C
    virtual void                   Slot0D();                 // 0D
    virtual void                   Slot0E();                 // 0E
    virtual void                   Slot0F();                 // 0F
    virtual void                   Slot10();                 // 10
    virtual void                   Slot11();                 // 11
    virtual void                   Slot12();                 // 12
    virtual const TypeName_45f510* GetTypeName() const;      // 13
    virtual void                   SaveGame(SaveBuffer_45f510* a_buffer);  // 14
};

class PathObject_45f510
{
public:
    virtual ~PathObject_45f510();  // 00

    long refCount08;  // 08
};
static_assert(offsetof(PathObject_45f510, refCount08) == 0x08, "PathObject_45f510::refCount08 offset");

class PathObjectPtr_45f510
{
public:
    explicit PathObjectPtr_45f510(PathObject_45f510* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // atomic refcount increment shared across threads
            _InterlockedIncrement(&ptr->refCount08);
        }
    }

    ~PathObjectPtr_45f510()
    {
        PathObject_45f510* const old = ptr;
        // atomic refcount decrement shared across threads
        if (old && _InterlockedExchangeAdd(&old->refCount08, -1) == 1) {
            delete old;
        }
    }

    PathObject_45f510* ptr;  // 00
};

class PathingStreamWrite_45f510
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    virtual bool WriteObject(const PathObjectPtr_45f510& a_object);  // 0C
};

class PathingStreamSaveGame_45f510 : public PathingStreamWrite_45f510
{
public:
    explicit PathingStreamSaveGame_45f510(SaveBuffer_45f510* a_buffer);  // callee at 0x7ac290
    ~PathingStreamSaveGame_45f510();                                     // callee at 0x7ac2b0

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Slot06() override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B
    bool WriteObject(const PathObjectPtr_45f510& a_object) override;  // 0C

    SaveBuffer_45f510* buffer08;  // 08
};
static_assert(offsetof(PathingStreamSaveGame_45f510, buffer08) == 0x08, "PathingStreamSaveGame_45f510::buffer08 offset");

struct ExecState_45f510
{
    void*              vtable00;      // 00
    Target_45f510*     target08;      // 08
    void*              form10;        // 10
    Location_45f510*   location18;    // 18
    PathObject_45f510* pathObject20;  // 20
    std::uint32_t      val28;         // 28
    std::uint32_t      val2C;         // 2C
    std::uint8_t       flag30;        // 30
    std::uint8_t       flag31;        // 31
};
static_assert(offsetof(ExecState_45f510, target08) == 0x08, "ExecState_45f510::target08 offset");
static_assert(offsetof(ExecState_45f510, form10) == 0x10, "ExecState_45f510::form10 offset");
static_assert(offsetof(ExecState_45f510, location18) == 0x18, "ExecState_45f510::location18 offset");
static_assert(offsetof(ExecState_45f510, pathObject20) == 0x20, "ExecState_45f510::pathObject20 offset");
static_assert(offsetof(ExecState_45f510, val28) == 0x28, "ExecState_45f510::val28 offset");
static_assert(offsetof(ExecState_45f510, val2C) == 0x2C, "ExecState_45f510::val2C offset");
static_assert(offsetof(ExecState_45f510, flag30) == 0x30, "ExecState_45f510::flag30 offset");
static_assert(offsetof(ExecState_45f510, flag31) == 0x31, "ExecState_45f510::flag31 offset");

// Serializes the procedure execution state (target index, form, optional location, scalar fields, and pathing object) into a_buffer.
void Function45f510(ExecState_45f510* a_self, SaveBuffer_45f510* a_buffer, Context_45f510* a_context);  // compared: 0x45f510

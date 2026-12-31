// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjInterface_9a56a0, Value_9a56a0, ValueArray_9a56a0, ValueOwner_9a56a0, Context_9a56a0, Provider_9a56a0, FixedStr_9a56a0, g_keyA_9a56a0, g_keyB_9a56a0, g_keyC_9a56a0, g_keyD_9a56a0, g_providerA_9a56a0, g_providerB_9a56a0, g_providerC_9a56a0, g_fallbackText_9a56a0, GetFormName_9a56a0, GetIdName_9a56a0, Function9a56a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Value_9a56a0;

class ObjInterface_9a56a0
{
public:
    void ObjectRelease(Value_9a56a0* a_value, void* a_object);  // callee at 0xcf6890
};

class Value_9a56a0
{
public:
    explicit Value_9a56a0(const char* a_text) :
        objectInterface(nullptr),
        type(4u),
        str(a_text)
    {
    }

    bool IsManaged() const { return ((type >> 6u) & 1u) != 0u; }

    // noexcept: target exception data has a __std_terminate unwind state covering the destructor.
    ~Value_9a56a0() noexcept
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, data);
        }
    }

    ObjInterface_9a56a0* objectInterface;  // 00
    std::uint32_t        type;             // 08
    union
    {
        void*       data;
        const char* str;
    };  // 10
};
static_assert(sizeof(Value_9a56a0) == 0x18, "Value_9a56a0 size");

class ValueArray_9a56a0
{
public:
    void PushBack(const Value_9a56a0& a_value);  // callee at 0x905790

    Value_9a56a0* data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(ValueArray_9a56a0) == 0x18, "ValueArray_9a56a0 size");

struct ValueOwner_9a56a0
{
    std::uint8_t    unk00[0x08];  // 00
    ValueArray_9a56a0 items08;    // 08
};
static_assert(offsetof(ValueOwner_9a56a0, items08) == 0x08, "ValueOwner_9a56a0::items08 offset");

struct Context_9a56a0
{
    std::uint8_t       unk00[0x08];  // 00
    ValueOwner_9a56a0* owner08;      // 08
};
static_assert(offsetof(Context_9a56a0, owner08) == 0x08, "Context_9a56a0::owner08 offset");

struct Provider_9a56a0
{
    void*         GetFormA();  // callee at 0x9a4d40
    void*         GetFormB();  // callee at 0x9a51a0
    void*         GetFormC();  // callee at 0x9a4f70
    std::uint32_t GetIdD();    // callee at 0x9a5410
};

struct FixedStr_9a56a0
{
    bool operator==(const FixedStr_9a56a0& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};

extern FixedStr_9a56a0 g_keyA_9a56a0;
extern FixedStr_9a56a0 g_keyB_9a56a0;
extern FixedStr_9a56a0 g_keyC_9a56a0;
extern FixedStr_9a56a0 g_keyD_9a56a0;
extern Provider_9a56a0 g_providerA_9a56a0;
extern Provider_9a56a0 g_providerB_9a56a0;
extern Provider_9a56a0 g_providerC_9a56a0;
extern const char*     g_fallbackText_9a56a0;

const char* GetFormName_9a56a0(void* a_form);        // callee at 0x1e8460
const char* GetIdName_9a56a0(std::uint32_t a_id);    // callee at 0x442fd0

bool Function9a56a0(Context_9a56a0* a_self, const FixedStr_9a56a0& a_key);  // compared: 0x9a56a0

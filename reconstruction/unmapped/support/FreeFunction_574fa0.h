// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ScriptVal_574fa0 and ScriptObjInterface_574fa0 follow GFxValue in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// Adapted bodies: ScriptVal_574fa0::GetType, IsManaged, IsDisplayObject, Invoke, and ~ScriptVal_574fa0 follow GFxValue in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h and src/RE/G/GFxValue.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRelease, Invoke, IsManaged, IsDisplayObject, GetType, kBoolean, kString, kDisplayObject, kTypeMask, kManagedBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Menu_574fa0, Result_574fa0, Item_574fa0, Array_574fa0, SysUtil_574fa0, SubObj_574fa0, ScriptObjInterface_574fa0, ScriptVal_574fa0: GUESS(low) STANDIN
// OnRequestComplete_574fa0, GetSysUtil_1598ef0, OnAutoLogin_573bd0, QueueAutoLogin_60f560, IsHandledError_992430, LogIn_572570, HandleError_5727a0, Size, Data, Vfn00, Vfn08, Vfn10, Vfn18, kEmptyString_1b58020, kWaitingForData_18eed58, kShowSpinner_18eec90, kOnLoginSuccess_18eed70: GUESS(low) STANDIN
// status, itemId, id, objectInterface, type, value, str, obj, data, capacity, size, unk00, unk04, unk08, unk0C, unk14, unk1C, unk40, unk48, unk50, unk68, unk80, unkB0, unkC8, unkE0, unkFC, unkFD, unk128, unk130, unk138, a_result, a_token, a_len, a_code, a_status, a_user, a_pass, a_cb, a_menu, a_data, a_res, a_name, a_args, a_numArgs, a_isDObj, a_val, a_obj, a_text, a_arg, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

// Platform system utility interface returned by GetSysUtil_1598ef0.
struct SysUtil_574fa0
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18(const char** a_token, std::uint64_t* a_len);
};

SysUtil_574fa0* GetSysUtil_1598ef0();  // 0x1598ef0

// Secondary callback object owned at Menu_574fa0+0x40.
struct SubObj_574fa0
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10(std::uint32_t* a_code);
};

// Scaleform object interface used to invoke methods and release managed values.
struct ScriptVal_574fa0;
struct ScriptObjInterface_574fa0
{
    void ObjectRelease(ScriptVal_574fa0* a_val, void* a_obj);  // 0xcf6890
    bool Invoke(void* a_data, ScriptVal_574fa0* a_res, const char* a_name, const ScriptVal_574fa0* a_args,
        std::uint64_t a_numArgs, bool a_isDObj);  // 0xcf6160
};

// Minimal Scaleform value holding a string or object handle.
struct ScriptVal_574fa0
{
    static constexpr std::uint32_t kBoolean = 0x02;
    static constexpr std::uint32_t kString = 0x04;
    static constexpr std::uint32_t kDisplayObject = 0x08;
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kManagedBit = 6;

    // Initializes a string value.
    explicit ScriptVal_574fa0(const char* a_text) :
        objectInterface(nullptr),
        type(kString)
    {
        value.str = a_text;
    }

    // Releases a managed script reference if present.
    ~ScriptVal_574fa0()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.obj);
        }
    }

    // Returns the masked value type tag.
    std::uint32_t GetType() const { return type & kTypeMask; }
    // Returns whether this value holds a managed reference.
    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }
    // Returns whether this value refers to a display object.
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // Invokes a named script method on this object value.
    bool Invoke(const char* a_name, ScriptVal_574fa0* a_res, const ScriptVal_574fa0* a_args,
        std::uint64_t a_numArgs) const
    {
        return objectInterface->Invoke(value.obj, a_res, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    union ValueUnion
    {
        const char* str;
        void*       obj;
    };

    ScriptObjInterface_574fa0* objectInterface;  // 00
    std::uint32_t              type;             // 08
    std::uint32_t              unk0C;            // 0C
    ValueUnion                 value;            // 10
};
static_assert(sizeof(ScriptVal_574fa0) == 0x18, "ScriptVal_574fa0 size");

// Request result payload passed via shared_ptr to OnRequestComplete_574fa0.
struct Result_574fa0
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t status;       // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t itemId;       // 20
};
static_assert(offsetof(Result_574fa0, status) == 0x18, "Result_574fa0::status offset");
static_assert(offsetof(Result_574fa0, itemId) == 0x20, "Result_574fa0::itemId offset");

// Pending 0x40-byte entry tracked in Menu_574fa0::items.
struct Item_574fa0
{
    std::uint32_t id;           // 00
    std::uint8_t  unk04[0x3C];  // 04
};
static_assert(sizeof(Item_574fa0) == 0x40, "Item_574fa0 size");

// Minimal engine-style heap array layout for Menu_574fa0 fields.
template <typename T>
struct Array_574fa0
{
    // Returns the number of elements in the array.
    std::uint32_t Size() const { return size; }
    // Returns the backing buffer pointer.
    T* Data() const { return static_cast<T*>(data); }
    // Returns the element at a_index.
    T& operator[](std::size_t a_index) { return Data()[a_index]; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(Array_574fa0<bool>) == 0x18, "Array_574fa0 size");

// Menu handling asynchronous login-item completion callbacks at 0x574fa0.
struct Menu_574fa0
{
    virtual void Vfn00(std::uint32_t a_status, std::uint32_t a_arg);  // 00

    bool LogIn_572570(const char* a_user, const char* a_pass);  // 0x572570
    void HandleError_5727a0(std::uint32_t a_status);            // 0x5727a0

    void OnRequestComplete_574fa0(std::shared_ptr<Result_574fa0> a_result);  // compared: 0x574fa0

    std::uint8_t              unk08[0x38];  // 008
    SubObj_574fa0*            unk40;        // 040
    std::uint64_t             unk48;        // 048
    ScriptVal_574fa0          unk50;        // 050
    ScriptVal_574fa0          unk68;        // 068
    std::uint8_t              unk80[0x30];  // 080
    Array_574fa0<Item_574fa0> unkB0;        // 0B0
    Array_574fa0<bool>        unkC8;        // 0C8
    std::uint8_t              unkE0[0x1C];  // 0E0
    bool                      unkFC;        // 0FC
    std::uint8_t              unkFD[0x2B];  // 0FD
    const char*               unk128;       // 128
    std::uint64_t             unk130;       // 130
    const char*               unk138;       // 138
};
static_assert(offsetof(Menu_574fa0, unk40) == 0x040, "Menu_574fa0::unk40 offset");
static_assert(offsetof(Menu_574fa0, unk50) == 0x050, "Menu_574fa0::unk50 offset");
static_assert(offsetof(Menu_574fa0, unk68) == 0x068, "Menu_574fa0::unk68 offset");
static_assert(offsetof(Menu_574fa0, unkB0) == 0x0B0, "Menu_574fa0::unkB0 offset");
static_assert(offsetof(Menu_574fa0, unkC8) == 0x0C8, "Menu_574fa0::unkC8 offset");
static_assert(offsetof(Menu_574fa0, unkFC) == 0x0FC, "Menu_574fa0::unkFC offset");
static_assert(offsetof(Menu_574fa0, unk128) == 0x128, "Menu_574fa0::unk128 offset");
static_assert(offsetof(Menu_574fa0, unk138) == 0x138, "Menu_574fa0::unk138 offset");

void OnAutoLogin_573bd0(void* a_menu, std::uint32_t a_code);  // 0x573bd0
void QueueAutoLogin_60f560(std::function<void(void*, std::uint32_t)> a_cb, Menu_574fa0* a_menu);  // 0x60f560
bool IsHandledError_992430(std::uint32_t a_status);  // 0x992430

extern const char kEmptyString_1b58020[];     // 0x1b58020
extern const char kWaitingForData_18eed58[];  // 0x18eed58
extern const char kShowSpinner_18eec90[];     // 0x18eec90
extern const char kOnLoginSuccess_18eed70[];  // 0x18eed70

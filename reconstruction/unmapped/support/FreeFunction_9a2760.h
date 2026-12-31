// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9a2760, ObjInterface_9a2760, GFxValue_9a2760, InvokeArgsBase_9a2760, InvokeArgs_9a2760, Params_9a2760, Quest_9a2760, LookupFormByID_9a2760, IsActive_9a2760, SetActive_9a2760, Invoke_9a2760, ObjectAddRef, ObjectRelease, IsManagedValue, GetValues, PushBack, kManagedBit, kUndefined, kBoolean, objectInterface, type, value, obj, number, boolean, args, count, formType, field50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_9a2760;

struct ObjInterface_9a2760
{
    void ObjectAddRef(GFxValue_9a2760* a_val, void* a_obj);   // 0xcf6830
    void ObjectRelease(GFxValue_9a2760* a_val, void* a_obj);  // 0xcf6890
};

struct GFxValue_9a2760
{
    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kUndefined = 0;
    static constexpr std::uint32_t kBoolean = 2;

    GFxValue_9a2760() : objectInterface(nullptr), type(kUndefined) {}

    explicit GFxValue_9a2760(bool a_value) : objectInterface(nullptr), type(kBoolean)
    {
        value.boolean = a_value;
    }

    ~GFxValue_9a2760()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, value.obj);
        }
    }

    GFxValue_9a2760& operator=(const GFxValue_9a2760& a_rhs)
    {
        if (this != &a_rhs) {
            if (IsManagedValue()) {
                objectInterface->ObjectRelease(this, value.obj);
                objectInterface = nullptr;
            }
            type = a_rhs.type;
            value = a_rhs.value;
            if (a_rhs.IsManagedValue()) {
                objectInterface = a_rhs.objectInterface;
                objectInterface->ObjectAddRef(this, value.obj);
            }
        }
        return *this;
    }

    bool IsManagedValue() const { return ((type >> kManagedBit) & 1u) != 0u; }

    ObjInterface_9a2760* objectInterface;  // 0x00
    std::uint32_t type;                    // 0x08
    union
    {
        void* obj;
        double number;
        bool boolean;
    } value;  // 0x10
};
static_assert(offsetof(GFxValue_9a2760, type) == 0x08, "GFxValue_9a2760::type offset");
static_assert(offsetof(GFxValue_9a2760, value) == 0x10, "GFxValue_9a2760::value offset");
static_assert(sizeof(GFxValue_9a2760) == 0x18, "GFxValue_9a2760 size");

class InvokeArgsBase_9a2760
{
public:
    virtual ~InvokeArgsBase_9a2760() {}  // 0x904670
    virtual std::uint32_t GetValues(GFxValue_9a2760** a_params) = 0;
};

class InvokeArgs_9a2760 : public InvokeArgsBase_9a2760
{
public:
    InvokeArgs_9a2760() : count(1u) {}
    std::uint32_t GetValues(GFxValue_9a2760** a_params) override;

    void PushBack(const GFxValue_9a2760& a_val)
    {
        if (count <= 1u) {
            args[count++] = a_val;
        }
    }

    GFxValue_9a2760 args[2];  // 0x08
    std::uint32_t count;      // 0x38
};
static_assert(offsetof(InvokeArgs_9a2760, args) == 0x08, "InvokeArgs_9a2760::args offset");
static_assert(offsetof(InvokeArgs_9a2760, count) == 0x38, "InvokeArgs_9a2760::count offset");

struct Params_9a2760
{
    std::uint8_t unk00[0x28];     // 0x00
    const GFxValue_9a2760* args;  // 0x28
};
static_assert(offsetof(Params_9a2760, args) == 0x28, "Params_9a2760::args offset");

struct Quest_9a2760
{
    std::uint8_t unk00[0x1A];  // 0x00
    std::uint8_t formType;     // 0x1A
    std::uint8_t unk1B[0x35];  // 0x1B
    std::uint32_t field50;     // 0x50
};
static_assert(offsetof(Quest_9a2760, formType) == 0x1A, "Quest_9a2760::formType offset");
static_assert(offsetof(Quest_9a2760, field50) == 0x50, "Quest_9a2760::field50 offset");

extern Quest_9a2760* LookupFormByID_9a2760(std::uint32_t a_formID);          // 0x1e5860
extern bool IsActive_9a2760(const Quest_9a2760* a_quest);                    // 0x3d0720
extern void SetActive_9a2760(Quest_9a2760* a_quest, bool a_active);          // 0x3d0740
extern void Invoke_9a2760(Params_9a2760* a_params, InvokeArgsBase_9a2760* a_args);  // 0x117a8a0

// Toggles the active state of the quest identified by a_params->args and dispatches the updated state.
void Function9a2760(Params_9a2760* a_params);  // compared: 0x9a2760

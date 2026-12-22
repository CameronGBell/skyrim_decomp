// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// Code origin: original declarations with the labelled community layouts.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSProceduralLightningController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) EXE_RTTI
// NiInterpController: STANDIN EXE_RTTI
// BSProceduralLightningController::GetInterpolator, BSProceduralLightningController::GetInterpolatorID, BSProceduralLightningController::TargetIsRequiredType, BSProceduralLightningController::LoadBinary, BSProceduralLightningController::InterpolatorIsCorrectType, BSProceduralLightningController::RegisterStreamables, BSProceduralLightningController::IsEqual: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiInterpolator, NiStream, NiRTTI: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// 0xffd860 BSProceduralLightningController::Functionffd860
// LightningDataffe000, LightningArrayBase, LightningArrayStorage, LightningArray, g_lightningX, g_lightningY, g_lightningZ, LightningPointffe000, RefPtrffe000, Release: GUESS(low)
// GeometryEventSource, BSProceduralGeomEvent: GUESS(low) STANDIN; the event the generated source type names
// IAllocatorFunctor, LightningArrayFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "gamebryo/nianimation/NiTimeController.h"
#include "generated/crashlogger_pdb/types/BSTEventSource_RE__BSProceduralGeomEvent_281d9705.h"

class NiInterpolator;
class NiStream;

// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiRTTI
{
public:
    // name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    const char* name;
    // parent: OBSERVED
    const NiRTTI* parent;
};

// NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiObjectNET;

// NiInterpolator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Only the vtable slots the compared code calls are named: slot 0x10 is GetRTTI, slot 0x18 is the
// query made on the object at +0x38, slot 0xD0 is RegisterStreamables and slot 0xE0 is IsEqual.
class NiInterpolator
{
public:
    // unk00, unk01: GUESS(low)
    virtual void unk00();
    virtual void unk01();
    // GetRTTI: OBSERVED
    virtual const NiRTTI* GetRTTI() const;
    // unk03: OBSERVED
    virtual void* unk03();
    // unk04 through unk19: GUESS(low)
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    // RegisterStreamables: OBSERVED
    virtual bool RegisterStreamables(NiStream& a_stream);
    // unk1B: GUESS(low)
    virtual void unk1B();
    // IsEqual: OBSERVED
    virtual bool IsEqual(NiInterpolator* a_object);
    // unk1D, unk24: GUESS(low); unk1D to unk24 are placeholder slots
    virtual void unk1D();
    virtual void unk1E();
    virtual void unk1F();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    // Update1, Update2, Update3, Update4, Update5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x25 to 0x29, one per value type. Only the float one is called here.
    virtual void Update1();
    virtual void Update2();
    virtual void Update3();
    virtual void Update4();
    virtual bool Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value);
};

// Helpers the compared code calls directly. Each takes the object pointer as its first argument,
// as the member call does.
// NiTimeController_LoadBinary, NiTimeController_RegisterStreamables, NiTimeController_IsEqual: GUESS(low); enclosing NiTimeController::LoadBinary, RegisterStreamables and IsEqual in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
void NiTimeController_LoadBinary(NiTimeController* a_self, NiStream& a_stream);
bool NiTimeController_RegisterStreamables(NiTimeController* a_self, NiStream& a_stream);
bool NiTimeController_IsEqual(NiTimeController* a_self, NiObject* a_object);
// StreamReadSlot, ReadStreamSubA, ReadStreamSubB, CompareSubA, CompareSubB: GUESS(low)
void StreamReadSlot(NiStream& a_stream);
void ReadStreamSubA(void* a_sub, NiStream& a_stream);
void ReadStreamSubB(void* a_sub, NiStream& a_stream);
bool CompareSubA(void* a_sub, void* a_other);
bool CompareSubB(void* a_sub, void* a_other);

// Image data: the RTTI objects and the ID name table.
// NiRTTI_NiFloatInterpolator, NiRTTI_NiBoolTimelineInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
extern NiRTTI NiRTTI_NiFloatInterpolator;
extern NiRTTI NiRTTI_NiBoolTimelineInterpolator;
// g_procLightningIDNames: GUESS(low)
extern const char* const g_procLightningIDNames[9];
// g_lightningX, g_lightningY, g_lightningZ: GUESS(low); the three words the lightning-data constructor reads
extern float g_lightningX;
extern float g_lightningY;
extern float g_lightningZ;

class BSDynamicTriShape;

// LightningCounts, unk00, unk02, unk04, unk06: GUESS(low); three 16-bit values Functionffdb70 sets from interpolators 2 to 4
struct LightningCounts
{
    std::int16_t unk00;
    std::int16_t unk02;
    std::int16_t unk04;
    std::int16_t unk06;
};

struct BSProceduralGeomEvent {
    BSDynamicTriShape* geometry;
};

class GeometryEventSource : public BSTEventSource_RE__BSProceduralGeomEvent_281d9705 {
public:
    void SendEvent(const BSProceduralGeomEvent& a_event);
};

class NiInterpController : public NiTimeController
{
public:
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

class BSProceduralLightningController : public NiInterpController
{
public:
    // CreatePoseInterpolator, SynchronizePoseInterpolator, GuaranteeTimeRange: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); compared at RVA 0xffd8f0, 0xffd900, 0xffd9e0
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t a_index);  // compared: 0xffd8f0
    virtual void SynchronizePoseInterpolator(NiInterpolator* a_interp, std::uint16_t a_index = 0);  // compared: 0xffd900
    virtual void GuaranteeTimeRange(float a_startTime, float a_endTime);  // compared: 0xffd9e0
    // GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
    virtual std::uint32_t GetInterpolatorCount() const;
    // GetInterpolator: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffd880
    virtual NiInterpolator* GetInterpolator(std::uint16_t a_index = 0) const;
    // GetInterpolatorID: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffd7d0
    virtual const char* GetInterpolatorID(std::uint16_t a_index = 0);
    // TargetIsRequiredType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffd790
    virtual bool TargetIsRequiredType() const;
    // LoadBinary: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffc810
    virtual void LoadBinary(NiStream& a_stream);
    // InterpolatorIsCorrectType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffe540
    virtual bool InterpolatorIsCorrectType(NiInterpolator* a_interpolator, std::uint16_t a_index) const;
    // RegisterStreamables: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffc920
    virtual bool RegisterStreamables(NiStream& a_stream);
    // IsEqual: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RVA 0xffca50
    virtual bool IsEqual(NiObject* a_object);
    // unk44 through unk48: GUESS(low); vtable slots 0x2C through 0x30 of the pinned layout, not yet identified
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    // unk49: GUESS(low); vtable slot 0x188 (index 0x31); the argument type is guess(low)
    virtual void* unk49(void* a_arg);
    // Functionffd860: GUESS(low); RVA 0xffd860; forwards the value stored at a_ref to slot 0x188
    void* Functionffd860(void** a_ref);
    // Functionffdb70: GUESS(low); target 0xffdb70
    void Functionffdb70(float a_time);

    // unknown48: GUESS(low); padding up to the first member, apart from the offsets the bodies read
    void SendGeomEvent();

    GeometryEventSource geometryEvents;
    BSDynamicTriShape* geometry;
    std::uint8_t unknownA8[0x58];
    // object100: GUESS(low)
    NiInterpolator* object100;
    // interpolators: GUESS(low); nine entries read by index and compared one by one
    NiInterpolator* interpolators[9];
    // subA: GUESS(low); sub-object passed by address
    LightningCounts subA;
    // subB: GUESS(low); sub-object passed by address
    std::uint8_t subB[0x38];
};
static_assert(sizeof(BSProceduralLightningController) == 0x190, "BSProceduralLightningController size");

class LightningArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    LightningArrayBase();
    ~LightningArrayBase();

    void InitialReserve(IAllocatorFunctor* a_allocator, std::uint32_t a_count, std::uint32_t a_elemSize);

    std::uint32_t size;
};

class LightningArrayStorage
{
public:
    LightningArrayStorage();
    ~LightningArrayStorage();
    void Release();

    void* data;
    std::uint32_t capacity;
};

template <class T, class A>
class LightningArrayFunctor : public LightningArrayBase::IAllocatorFunctor
{
public:
    explicit LightningArrayFunctor(A* a_allocator) : allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    A* allocator;
};

template <class T, class A = LightningArrayStorage>
class LightningArray : public A, public LightningArrayBase
{
public:
    explicit LightningArray(std::uint32_t a_reserve)
    {
        LightningArrayFunctor<T, A> functor(this);
        InitialReserve(&functor, a_reserve, sizeof(T));
    }

    ~LightningArray()
    {
        if (this->data) {
            this->Release();
            this->size = 0;
        }
    }
};

struct LightningPointffe000
{
    float x;
    float y;
    float z;
};

struct RefPtrffe000
{
    RefPtrffe000() : ptr(nullptr) {}
    ~RefPtrffe000();
    void* ptr;
};

struct LightningDataffe000
{
    LightningDataffe000();

    RefPtrffe000 unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint32_t unk28;
    float unk2C;
    float unk30;
    float unk34;
    std::uint32_t unk38;
    LightningArray<LightningPointffe000> points;
};
static_assert(sizeof(LightningDataffe000) == 0x58, "LightningDataffe000 size");

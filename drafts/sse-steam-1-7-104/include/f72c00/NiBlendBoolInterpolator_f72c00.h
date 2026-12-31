// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; the New Vegas, Fallout 3 and Fallout 4 siblings named below only by the origin check after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiInterpolator, NiObjectNET, NiQuatTransform, NiColorA, NiPoint3, NiQuaternion, Update, DeleteThis, lastTime, a_time, a_interpTarget, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiBlendInterpolator, NiBlendBoolInterpolator: EXE_RTTI
// Update at slot 2A: CRASHLOGGER_PDB(59818@2026.10.24); the table names the sixth update there, the community header lists the bool overload sixth
// Unk_02 through Unk_24, refCount, unk0C, unk14, BlendItem, interpolator, weight, normalizedWeight, priority, easeSpinner, updateTime, flags, kManagerControlled, arraySize, interpCount, singleIndex, highPriority, nextHighPriority, unk1E, items, singleInterpolator, weightThreshold, singleTime, highSumOfWeights, nextHighSumOfWeights, highEaseSpinner, unk44, ComputeNormalizedWeights, GetUpdateTime, StoreSingleValue, BlendValues, a_item, boolValue, unk49, g_blendInvalidTime, g_unsetBool1a55908, time, itemValue, total, sum, changed, i, item: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendboolinterpolator.cpp:20 resembles NiBlendBoolInterpolator::Update (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niblendboolinterpolator.cpp:9 resembles NiBlendBoolInterpolator::Update (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:82 resembles NiBlendBoolInterpolator::Update (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObjectNET;
class NiQuatTransform;
class NiColorA;
class NiPoint3;
class NiQuaternion;

// The time that marks an input as not to be updated.
extern const float g_blendInvalidTime;  // 0x1a52964
// The value of a bool interpolator that has none.
extern const std::uint8_t g_unsetBool1a55908;  // 0x1a55908, 2

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Partial view: the slots before the interpolator's own keep their places.
class NiObject : public NiRefObject
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
};

// Computes a value of one kind for a time.
class NiInterpolator : public NiObject
{
public:
    // The compiler places overloaded virtual functions in the table in the reverse order of their declarations.
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, bool& a_value);             // 2A
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, float& a_value);            // 29
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, NiQuaternion& a_value);     // 28
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);         // 27
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, NiColorA& a_value);         // 26
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);  // 25

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

// Holds one reference on the object it points at; partial view.
template <class T>
class NiPointer
{
public:
    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Mixes the values of several interpolators by weight; with one input it passes that value on.
class NiBlendInterpolator : public NiInterpolator
{
public:
    enum : std::uint8_t
    {
        kManagerControlled = 1 << 0
    };

    // One input of the blend.
    struct BlendItem
    {
        NiPointer<NiInterpolator> interpolator;  // 00
        float           weight;            // 08
        float           normalizedWeight;  // 0C
        std::int8_t     priority;          // 10
        float           easeSpinner;       // 14
        float           updateTime;        // 18
        std::uint32_t   unk1C;             // 1C
    };
    static_assert(sizeof(BlendItem) == 0x20, "BlendItem size");

    void ComputeNormalizedWeights();  // callee at 0xf5c720

    // Gives the time a_item is updated for; false when it is not to be updated.
    bool GetUpdateTime(float& a_time, const BlendItem& a_item) const
    {
        NiInterpolator* const interpolator = a_item.interpolator;
        if (!interpolator) {
            return false;
        }
        if (flags & kManagerControlled) {
            a_time = a_item.updateTime;
        }
        return a_time != g_blendInvalidTime;
    }

    std::uint8_t    flags;                 // 18
    std::uint8_t    arraySize;             // 19
    std::uint8_t    interpCount;           // 1A
    std::uint8_t    singleIndex;           // 1B
    std::int8_t     highPriority;          // 1C
    std::int8_t     nextHighPriority;      // 1D
    std::uint16_t   unk1E;                 // 1E
    BlendItem*      items;                 // 20
    NiInterpolator* singleInterpolator;    // 28
    float           weightThreshold;       // 30
    float           singleTime;            // 34
    float           highSumOfWeights;      // 38
    float           nextHighSumOfWeights;  // 3C
    float           highEaseSpinner;       // 40
    std::uint32_t   unk44;                 // 44
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

// Blends bool values: the weighted share of true inputs decides the value.
class NiBlendBoolInterpolator : public NiBlendInterpolator
{
public:
    bool Update(float a_time, NiObjectNET* a_interpTarget, bool& a_value) override;  // compared: 0xf72c00

    // The value of the one input.
    bool StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, bool& a_value);
    // The weighted value of all inputs.
    bool BlendValues(float a_time, NiObjectNET* a_interpTarget, bool& a_value);

    std::uint8_t boolValue;   // 48
    std::uint8_t unk49[0x7];  // 49
};
static_assert(sizeof(NiBlendBoolInterpolator) == 0x50, "NiBlendBoolInterpolator size");

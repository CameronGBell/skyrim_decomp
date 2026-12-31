// Source exposure: mixed (sibling declarations, CrashLogger PDB names, the Fallout 4 sibling, named by the origin check only, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiPlane and the scope destructor follow the siblings labelled below.
// view structs, padding: GUESS(low); shapes measured from the listing
// NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the constructor is out of line
// g_memoryContext, MemoryContextScope: GUESS(low); a per-thread allocation category saved, set and restored; the scope destructor body is listed below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505 (scope destructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643 (scope destructor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021d90.cpp:20 resembles MemoryContextScope::~MemoryContextScope (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// NiRefCounted: GUESS(low); the reference count at 08 with the engine's increment and release-on-zero
// NiRefHeader: GUESS(low); the first sixteen bytes of a counted object, the count sits at 08
// NiNodeView: GUESS(low); a node seen as its base plus the child array at 110
// NiMatrix3, UpdateTimeFlags: GUESS(low); shapes measured from the listing
// NiColor: GUESS(low); three floats copied as one block
// PortalRoom, PortalNode, PortalCullContext, CullBound: GUESS(low); shapes measured from the listing
// FocusPoint: GUESS(low); a three-float point with the plain copy, the form the focus bounds are assigned through
// NiRTTIView, ObjectFlagsView, CullPropertyView, CullGeometryView: GUESS(low); shapes measured from the listing
// g_niLightRTTI: GUESS(low); the run-time type record of the light class
// g_lightRadiusRTTI, LightRadiusView: GUESS(low); a light subclass whose three-float radius at 128 the walk resets
#pragma once

// The types here are stand-ins shared by these units, not the project's owner definitions of those types.

#include <cstdint>
#include <intrin.h>
#include "declarations/NiAVObject.h"
#include "declarations/NiRefObject.h"

extern __declspec(thread) std::uint32_t g_memoryContext;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_value) : saved(g_memoryContext) { g_memoryContext = a_value; }
    ~MemoryContextScope() { g_memoryContext = saved; }

private:
    std::uint32_t saved;
};

struct NiRefHeader
{
    void* vtable;  // 00
    long refCount;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiRefHeader) == sizeof(NiRefObject), "NiRefHeader mirrors NiRefObject");

class NiRefCounted : public NiRefObject
{
public:
    // atomic count: every holder of the pointer shares this reference count
    void IncRefCount() { _InterlockedIncrement(&Header()->refCount); }
    std::uint32_t GetRefCount() { return static_cast<std::uint32_t>(Header()->refCount); }
    void DecRefCount()
    {
        // atomic count: the last holder to release deletes the object
        long count = _InterlockedDecrement(&Header()->refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

private:
    NiRefHeader* Header() { return reinterpret_cast<NiRefHeader*>(this); }
};

struct NiMatrix3
{
    float entry[9];
};

struct UpdateTimeFlags
{
    float time;
    std::uint32_t flags;
};

struct NiColor
{
    float red;
    float green;
    float blue;
};

class NiPlane
{
public:
    NiPlane();

    float v[4];
};

struct BSShaderPropertyLightData
{
    void RemoveGeometryFromLights(NiAVObject* a_geometry);
};

struct ShaderPropertyView
{
    std::uint8_t unknown00[0x70];
    BSShaderPropertyLightData* lightData;  // 70
};

struct GeometryView : public NiAVObject
{
    std::uint8_t unknown110[0x128 - 0x110];
    ShaderPropertyView* shaderProperty;  // 128
};

struct NiNodeChildren
{
    void* vtable;  // 00
    NiAVObject** data;  // 08
    std::uint16_t capacity;  // 10
    std::uint16_t emptyRunStart;  // 12
    std::uint16_t size;  // 14
    std::uint16_t growBy;  // 16
};

struct NiNodeView : public NiAVObject
{
    NiNodeChildren children;  // 110
};
static_assert(sizeof(NiNodeView) == 0x128, "NiNodeView child array");

struct ShadowFrameSource
{
    void Prepare();

    std::uint8_t unknown00[0x18];
    void* view;  // 18
};

struct PortalRoom
{
    std::uint8_t unknown00[0x40];
    std::uint32_t kind;  // 40
};

struct PortalNode
{
    PortalNode* next;  // 00
    PortalNode* previous;  // 08
    PortalRoom* room;  // 10
};

struct PortalCullContext
{
    std::uint8_t unknown00[0x3C];
    float bounds[24];  // 3C
    std::uint32_t savedState;  // 9C
    std::uint8_t unknownA0[0x30198 - 0xA0];
    std::uint32_t mode;  // 30198
};

class CullBound : public NiRefCounted
{
public:
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual bool Contains(const float* a_bounds);  // 29

    bool Overlaps(const void* a_box, PortalCullContext* a_context, PortalRoom* a_room);

    std::uint32_t visibility;  // 10
};

struct FocusPoint
{
    FocusPoint(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;
    float y;
    float z;
};

struct NiRTTIView
{
    const char* name;  // 00
    const NiRTTIView* base;  // 08
};

extern NiRTTIView g_niLightRTTI;

extern NiRTTIView g_lightRadiusRTTI;

struct LightRadiusView
{
    std::uint8_t unknown00[0x128];
    FocusPoint radius;  // 128
};

struct ObjectFlagsView
{
    std::uint8_t unknown00[0xF4];
    std::uint32_t flags;  // F4
};

struct CullPropertyView
{
    std::uint8_t unknown00[0x18];
    CullBound* bound;  // 18
};

struct CullGeometryView : public NiAVObject
{
    std::uint8_t unknown110[0x128 - 0x110];
    CullPropertyView* shaderProperty;  // 128
    std::uint8_t unknown130[4];
    std::uint32_t visibilityStamp;  // 134
};

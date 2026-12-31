// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PerspectiveMovie_d52580, SetPerspective, Matrix3D_d52580, Renderer_d52580, RenderConfig_d52580, CountedPtr_d52580, RenderStates_d52580, kRenderConfig, Slot00 to Slot17, SetPerspective3D, GetStateAddRef, GetRenderConfig, GetRenderer, Get, CountedData_d52580, AddRefcf31e0, Releasecf3250, row0, row1, row2, row3, refCount, unk0C, unk10, renderer, object, unk000, states, unk018, viewMatrix, unk0E0, projectionMatrix, unk108, perspective, a_type, a_object, a_view, a_world, a_projection, a_perspective, a_isSet, config, world: GUESS(low) STANDIN; what the matrices are is a guess from their use together
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix3D_d52580
{
    Matrix3D_d52580();  // callee at 0xd02350; starts as the identity

    float row0[4];  // 00
    float row1[4];  // 10
    float row2[4];  // 20
    float row3[4];  // 30
};
static_assert(sizeof(Matrix3D_d52580) == 0x40, "Matrix3D_d52580 size");

// The part that objects shared between threads start with. The virtual functions are declared by the classes below.
struct CountedData_d52580
{
    std::int32_t  refCount;
    std::uint32_t unk0C;
};

void AddRefcf31e0(void* a_object);   // callee at 0xcf31e0
void Releasecf3250(void* a_object);  // callee at 0xcf3250

class Renderer_d52580
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void SetPerspective3D(const float* a_view, const Matrix3D_d52580& a_world, const Matrix3D_d52580* a_projection, float a_perspective, bool a_isSet);  // 18

    CountedData_d52580 count;  // 08
};

class RenderConfig_d52580
{
public:
    virtual ~RenderConfig_d52580();

    CountedData_d52580 count;     // 08
    std::uint64_t      unk10;     // 10
    Renderer_d52580*   renderer;  // 18
};
static_assert(offsetof(RenderConfig_d52580, renderer) == 0x18, "RenderConfig_d52580::renderer offset");

// Owns one count of an object.
template <class T>
class CountedPtr_d52580
{
public:
    explicit CountedPtr_d52580(T* a_object) : object(a_object) {}
    CountedPtr_d52580(const CountedPtr_d52580& a_other) : object(a_other.object)
    {
        if (object) {
            AddRefcf31e0(object);
        }
    }
    ~CountedPtr_d52580()
    {
        if (object) {
            Releasecf3250(object);
        }
    }

    // Counts an object that already has an owner.
    static CountedPtr_d52580 Share(T* a_object)
    {
        if (a_object) {
            AddRefcf31e0(a_object);
        }
        return CountedPtr_d52580(a_object);
    }

    T* operator->() const { return object; }
    T* Get() const { return object; }

private:
    T* object;  // 00
};

// Finds the shared states of a movie by their number.
class RenderStates_d52580
{
public:
    static constexpr std::int32_t kRenderConfig = 1;

    virtual void                 Slot00();
    virtual void                 Slot01();
    virtual void                 Slot02();
    virtual RenderConfig_d52580* GetStateAddRef(std::int32_t a_type);  // 03

    CountedPtr_d52580<Renderer_d52580> GetRenderer()
    {
        const CountedPtr_d52580<RenderConfig_d52580> config(GetStateAddRef(kRenderConfig));
        return CountedPtr_d52580<Renderer_d52580>::Share(config.Get() ? config->renderer : nullptr);
    }
};

// A partial view of the movie.
class PerspectiveMovie_d52580
{
public:
    void SetPerspective(float a_perspective);  // compared: 0xd52580

    std::uint64_t          unk000[2];         // 000
    RenderStates_d52580    states;            // 010
    std::uint64_t          unk018[0x16];      // 018
    float                  viewMatrix[14];    // 0C8
    const Matrix3D_d52580* projectionMatrix;  // 100
    std::uint64_t          unk108[6];         // 108
    float                  perspective;       // 138
};
static_assert(offsetof(PerspectiveMovie_d52580, viewMatrix) == 0xC8, "PerspectiveMovie_d52580::viewMatrix offset");
static_assert(offsetof(PerspectiveMovie_d52580, projectionMatrix) == 0x100, "PerspectiveMovie_d52580::projectionMatrix offset");
static_assert(offsetof(PerspectiveMovie_d52580, perspective) == 0x138, "PerspectiveMovie_d52580::perspective offset");

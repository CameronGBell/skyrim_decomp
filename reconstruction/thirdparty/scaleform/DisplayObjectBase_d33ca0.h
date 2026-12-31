// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DisplayObjectBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GMatrix2D: STANDIN GUESS(low)
// DisplayObjectBase::GetRootRelativeMatrix, DisplayObjectBase::parent, DisplayObjectBase::matrix, GMatrix2D::Prepend, GMatrix2D::SetIdentity, GMatrix2D::data, GMatrix2D::EncloseTransform, DisplayObjectBase::Slot01 to Slot3C, DisplayObjectBase::GetBounds, out, other, result, source, unk10, unk38: GUESS(low)
// GRefCountNTSImpl: from GRefCountNTSImpl.h, labelled there
// GRect: from GFxShapeBase_e24930.h, labelled there
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

template <class T>
class GRect;

struct GMatrix2D {
    // Combines this matrix with another.
    void Prepend(const GMatrix2D& other);  // external

    // Resets this matrix to the identity transform.
    void SetIdentity();  // external

    // Writes into result the smallest rectangle around the transformed source.
    void EncloseTransform(GRect<float>* result, const GRect<float>& source) const;  // external

    // The same, returned by value; GRect<float> has to be complete where this is used.
    template <class Rect>
    Rect EncloseTransform(const Rect& source) const
    {
        Rect result;
        EncloseTransform(&result, source);
        return result;
    }

    float data[3][2];
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size is 0x18");

// A counted object; slot 00 is the inherited destructor, the other virtual functions before GetBounds are not identified.
class DisplayObjectBase : public GRefCountNTSImpl {
public:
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
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    // Returns the bounds in the object's own coordinates.
    virtual GRect<float> GetBounds() const;  // 3D

    // Writes the matrix composed down the parent chain into out.
    void GetRootRelativeMatrix(GMatrix2D* out) const;  // compared: 0xd33ca0

    std::uint8_t       unk10[0x20];
    DisplayObjectBase* parent;
    std::uint8_t       unk38[0x20];
    GMatrix2D          matrix;
};
static_assert(offsetof(DisplayObjectBase, parent) == 0x30, "parent sits at 0x30");
static_assert(offsetof(DisplayObjectBase, matrix) == 0x58, "matrix sits at 0x58");

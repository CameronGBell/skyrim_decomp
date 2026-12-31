// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling, by the similarity check only; community declarations; CrashLogger PDB names, none of them used; the 2013 symbol map; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the matrix product is CommonLibSSE-NG code
// Adapted bodies: NiMatrix3::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT), as in the merged unit gamebryo/nimain/NiMatrix3_1d6580.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::UpdateActor3DPosition: SYMBOLS(tesv-2013-map)
// PlayerCharacter, Actor, TESObjectREFR, TESForm, BSHandleRefObject, BSHandleRefObject::DecRefCount, OBJ_REFR, data, objectReference, angle, location, TESObjectREFR::Get3D1, Actor::GetHeading, Actor::IsOnMount, Actor::GetMount, Actor::GetCharController, bhkCharacterController, pitchAngle, rollAngle, NiAVObject, NiTransform, local, rotate, translate, scale, a_firstPerson, a_ignoreRaceSettings, a_outMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3, entry, operator*, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Function15a8050: name from the merged unit skyrim_shared/actors/PlayerCharacter_6a1540.h
// GetSine, GetCosine, a_sineCosine, SetXRotation, SetYRotation, SetZRotation, a_matrix, unk08, unk30, unk00, SlotNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../gamebryo/nimain/NiPointer_2df840.h"

// A row-major 3x3 matrix.
struct NiMatrix3
{
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;  // callee at 0x1d6580

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Matrix product, worked out one column of the result at a time.
inline NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const
{
    NiMatrix3 result;
    result.entry[0][0] =
        entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
    result.entry[1][0] =
        entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
    result.entry[2][0] =
        entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
    result.entry[0][1] =
        entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
    result.entry[1][1] =
        entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
    result.entry[2][1] =
        entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
    result.entry[0][2] =
        entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
    result.entry[1][2] =
        entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
    result.entry[2][2] =
        entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
    return result;
}

__m128 __vectorcall Function15a8050(__m128 a_angle);  // callee at 0x15a8050, declared only; the sine, then the cosine

// The sine from the pair the helper returns.
inline float GetSine(__m128 a_sineCosine)
{
    return _mm_cvtss_f32(a_sineCosine);  // reads the first lane, the sine
}

// The cosine from the pair the helper returns.
inline float GetCosine(__m128 a_sineCosine)
{
    return _mm_cvtss_f32(_mm_shuffle_ps(a_sineCosine, a_sineCosine, _MM_SHUFFLE(0, 0, 0, 1)));  // brings the second lane, the cosine, to the front
}

// Sets a rotation about the X axis.
inline void SetXRotation(NiMatrix3& a_matrix, __m128 a_sineCosine)
{
    const float sine = GetSine(a_sineCosine);
    const float cosine = GetCosine(a_sineCosine);
    a_matrix.entry[0][0] = 1.0f;
    a_matrix.entry[0][1] = 0.0f;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = 0.0f;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = sine;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = -sine;
    a_matrix.entry[2][2] = cosine;
}

// Sets a rotation about the Y axis.
inline void SetYRotation(NiMatrix3& a_matrix, __m128 a_sineCosine)
{
    const float sine = GetSine(a_sineCosine);
    const float cosine = GetCosine(a_sineCosine);
    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = 0.0f;
    a_matrix.entry[0][2] = -sine;
    a_matrix.entry[1][0] = 0.0f;
    a_matrix.entry[1][1] = 1.0f;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = sine;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = cosine;
}

// Sets a rotation about the Z axis.
inline void SetZRotation(NiMatrix3& a_matrix, __m128 a_sineCosine)
{
    const float sine = GetSine(a_sineCosine);
    const float cosine = GetCosine(a_sineCosine);
    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x38];  // 10
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

// The angles by which the controller tilts the body on a slope.
class bhkCharacterController
{
public:
    std::uint8_t unk00[0x24C];  // 000
    float        pitchAngle;    // 24C
    float        rollAngle;     // 250
};
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The count of a reference shares its word with flags, so only the low bits say whether a holder is left.
class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&_refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,            // 00
    public BSHandleRefObject   // 20
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();  // 01 to 08
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();  // 09 to 10
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();  // 11 to 18
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();  // 19 to 20
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();  // 21 to 28
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();  // 29 to 30
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();  // 31 to 38
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();  // 39 to 40
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();  // 41 to 48
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();  // 49 to 50
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();  // 51 to 58
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();  // 59 to 60
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();  // 61 to 68
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();  // 69 to 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();  // 70 to 77
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();  // 78 to 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();  // 80 to 87
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();  // 88 to 8F
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();  // 90 to 97
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();  // 98 to 9F
    virtual void SlotA0(); virtual void SlotA1();  // A0 to A1

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    virtual void  SlotA2();                                     // A2
    virtual void  SlotA3();                                     // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    bool                    IsOnMount() const;                          // callee at 0x285a30, declared only
    bool                    GetMount(NiPointer<Actor>& a_outMount);     // callee at 0x6d32c0, declared only
    bhkCharacterController* GetCharController() const;                  // callee at 0x675310, declared only
};

class PlayerCharacter : public Actor
{
public:
    void UpdateActor3DPosition();  // compared: 0x760b50
};

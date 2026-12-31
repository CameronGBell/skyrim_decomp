// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionBox: EXE_RTTI
// bhkSimpleShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// Function1048140, Function1047f70, BoxOwner, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Function1087dc0, unk00, Function10c92d0, owner, unk38, object, unk18: GUESS(low); offsets and sizes are from the listing
// Bases left out: bhkSimpleShapePhantom (bhkShapePhantom)
#pragma once

#include <cstddef>
#include <cstdint>

void* Function1048140(void* a_object, std::uint32_t a_unk2);                  // callee at 0x1048140
void  Function1047f70(void* a_phantom, void* a_unk2, std::uint32_t a_unk3);  // callee at 0x1047f70

class BoxOwner
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void* Unk10();
};

class bhkSimpleShapePhantom
{
public:
    void Function1087dc0(void* a_info);  // callee at 0x1087dc0

    std::uint8_t unk00[0x10];  // 00
    void*        object;       // 10
    std::uint8_t unk18[0x18];  // 18
};

class bhkCollisionBox : public bhkSimpleShapePhantom
{
public:
    void Function10c92d0(void* a_info, BoxOwner* a_owner);

    BoxOwner* owner;  // 30
    bool      unk38;  // 38
};

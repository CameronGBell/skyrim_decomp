// Source exposure: mixed (the pinned image listing; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj5046c0: GUESS(low) STANDIN; made by the caller at 0x505158
// Source5046c0, Form5046c0, form, source, x, y, first, second, a_source, a_x, a_y, a_path, a_texture, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, unk00, path, LoadTextureFile: GUESS(low)
// Form5046c0::GetFormEditorID: GUESS(low); the slot at 0x190 is GetFormEditorID in the community TESForm
// NiTexture5046c0: GUESS(low) STANDIN; what the callee at 0xfd3840 returns
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

// A texture; only its count is used.
class NiTexture5046c0 : public NiRefObject
{
};

// Loads a texture by its path. The meaning of the last five arguments is not established.
void LoadTextureFile(const char* a_path, NiPointer<NiTexture5046c0>& a_texture, bool a_arg3, bool a_arg4, std::int32_t a_arg5, std::int32_t a_arg6, bool a_arg7);  // callee at 0xfd3840, declared only

// A form, for its name.
class Form5046c0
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
    virtual const char* GetFormEditorID() const;  // 32
};

struct Source5046c0
{
    void* unk00;       // 00
    Form5046c0* form;  // 08
};

// Two textures of a form, with two numbers that the caller gives.
class Obj5046c0
{
public:
    Obj5046c0(Source5046c0** a_source, std::int16_t a_x, std::int16_t a_y);  // compared: 0x5046c0

    Source5046c0** source;              // 00
    std::int32_t x;                     // 08
    std::int32_t y;                     // 0C
    NiPointer<NiTexture5046c0> first;   // 10
    NiPointer<NiTexture5046c0> second;  // 18
};
static_assert(sizeof(Obj5046c0) == 0x20, "Obj5046c0 size");

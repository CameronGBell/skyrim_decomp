// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5cfde0, MagicTarget_5cfde0, MagicItem_5cfde0, Actor_5cfde0, MagicCaster_5cfde0, SpellVisitor_5cfde0, CreateRefHandle_5cfde0, GetRefHandle_5cfde0, CastSpell_5cfde0, g_nullHandle_5cfde0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicItem_5cfde0;
struct MagicTarget_5cfde0;

extern std::uint32_t g_nullHandle_5cfde0;  // external: 0x219e55c

void CreateRefHandle_5cfde0(std::uint32_t* a_outHandle, void* a_ref);  // external: 0x17e640

struct MagicTarget_5cfde0
{
    bool HasSpell(MagicItem_5cfde0* a_spell);  // external: 0x5d1470
};

struct MagicItem_5cfde0
{
    virtual ~MagicItem_5cfde0();            // 000
    virtual void VFunc01();                 // 008
    virtual void VFunc02();                 // 010
    virtual void VFunc03();                 // 018
    virtual void VFunc04();                 // 020
    virtual void VFunc05();                 // 028
    virtual void VFunc06();                 // 030
    virtual void VFunc07();                 // 038
    virtual void VFunc08();                 // 040
    virtual void VFunc09();                 // 048
    virtual void VFunc0A();                 // 050
    virtual void VFunc0B();                 // 058
    virtual void VFunc0C();                 // 060
    virtual void VFunc0D();                 // 068
    virtual void VFunc0E();                 // 070
    virtual void VFunc0F();                 // 078
    virtual void VFunc10();                 // 080
    virtual void VFunc11();                 // 088
    virtual void VFunc12();                 // 090
    virtual void VFunc13();                 // 098
    virtual void VFunc14();                 // 0A0
    virtual void VFunc15();                 // 0A8
    virtual void VFunc16();                 // 0B0
    virtual void VFunc17();                 // 0B8
    virtual void VFunc18();                 // 0C0
    virtual void VFunc19();                 // 0C8
    virtual void VFunc1A();                 // 0D0
    virtual void VFunc1B();                 // 0D8
    virtual void VFunc1C();                 // 0E0
    virtual void VFunc1D();                 // 0E8
    virtual void VFunc1E();                 // 0F0
    virtual void VFunc1F();                 // 0F8
    virtual void VFunc20();                 // 100
    virtual void VFunc21();                 // 108
    virtual void VFunc22();                 // 110
    virtual void VFunc23();                 // 118
    virtual void VFunc24();                 // 120
    virtual void VFunc25();                 // 128
    virtual void VFunc26();                 // 130
    virtual void VFunc27();                 // 138
    virtual void VFunc28();                 // 140
    virtual void VFunc29();                 // 148
    virtual void VFunc2A();                 // 150
    virtual void VFunc2B();                 // 158
    virtual void VFunc2C();                 // 160
    virtual void VFunc2D();                 // 168
    virtual void VFunc2E();                 // 170
    virtual void VFunc2F();                 // 178
    virtual void VFunc30();                 // 180
    virtual void VFunc31();                 // 188
    virtual void VFunc32();                 // 190
    virtual void VFunc33();                 // 198
    virtual void VFunc34();                 // 1A0
    virtual void VFunc35();                 // 1A8
    virtual void VFunc36();                 // 1B0
    virtual void VFunc37();                 // 1B8
    virtual void VFunc38();                 // 1C0
    virtual void VFunc39();                 // 1C8
    virtual void VFunc3A();                 // 1D0
    virtual void VFunc3B();                 // 1D8
    virtual void VFunc3C();                 // 1E0
    virtual void VFunc3D();                 // 1E8
    virtual void VFunc3E();                 // 1F0
    virtual void VFunc3F();                 // 1F8
    virtual void VFunc40();                 // 200
    virtual void VFunc41();                 // 208
    virtual void VFunc42();                 // 210
    virtual void VFunc43();                 // 218
    virtual void VFunc44();                 // 220
    virtual void VFunc45();                 // 228
    virtual void VFunc46();                 // 230
    virtual void VFunc47();                 // 238
    virtual void VFunc48();                 // 240
    virtual void VFunc49();                 // 248
    virtual void VFunc4A();                 // 250
    virtual void VFunc4B();                 // 258
    virtual void VFunc4C();                 // 260
    virtual void VFunc4D();                 // 268
    virtual void VFunc4E();                 // 270
    virtual void VFunc4F();                 // 278
    virtual void VFunc50();                 // 280
    virtual void VFunc51();                 // 288
    virtual void VFunc52();                 // 290
    virtual std::uint32_t GetSpellType();   // 298
    virtual void VFunc54();                 // 2A0
    virtual void VFunc55();                 // 2A8
    virtual void VFunc56();                 // 2B0
    virtual std::int32_t GetDelivery();     // 2B8

    bool IsValid();  // external: 0x150310
};

struct Actor_5cfde0
{
    virtual ~Actor_5cfde0();                    // 000
    virtual void VFunc01();                     // 008
    virtual void VFunc02();                     // 010
    virtual void VFunc03();                     // 018
    virtual void VFunc04();                     // 020
    virtual void VFunc05();                     // 028
    virtual void VFunc06();                     // 030
    virtual void VFunc07();                     // 038
    virtual void VFunc08();                     // 040
    virtual void VFunc09();                     // 048
    virtual void VFunc0A();                     // 050
    virtual void VFunc0B();                     // 058
    virtual void VFunc0C();                     // 060
    virtual void VFunc0D();                     // 068
    virtual void VFunc0E();                     // 070
    virtual void VFunc0F();                     // 078
    virtual void VFunc10();                     // 080
    virtual void VFunc11();                     // 088
    virtual void VFunc12();                     // 090
    virtual void VFunc13();                     // 098
    virtual void VFunc14();                     // 0A0
    virtual void VFunc15();                     // 0A8
    virtual void VFunc16();                     // 0B0
    virtual void VFunc17();                     // 0B8
    virtual void VFunc18();                     // 0C0
    virtual void VFunc19();                     // 0C8
    virtual void VFunc1A();                     // 0D0
    virtual void VFunc1B();                     // 0D8
    virtual void VFunc1C();                     // 0E0
    virtual void VFunc1D();                     // 0E8
    virtual void VFunc1E();                     // 0F0
    virtual void VFunc1F();                     // 0F8
    virtual void VFunc20();                     // 100
    virtual void VFunc21();                     // 108
    virtual void VFunc22();                     // 110
    virtual void VFunc23();                     // 118
    virtual void VFunc24();                     // 120
    virtual void VFunc25();                     // 128
    virtual void VFunc26();                     // 130
    virtual void VFunc27();                     // 138
    virtual void VFunc28();                     // 140
    virtual void VFunc29();                     // 148
    virtual void VFunc2A();                     // 150
    virtual void VFunc2B();                     // 158
    virtual void VFunc2C();                     // 160
    virtual void VFunc2D();                     // 168
    virtual void VFunc2E();                     // 170
    virtual void VFunc2F();                     // 178
    virtual void VFunc30();                     // 180
    virtual void VFunc31();                     // 188
    virtual void VFunc32();                     // 190
    virtual void VFunc33();                     // 198
    virtual void VFunc34();                     // 1A0
    virtual void VFunc35();                     // 1A8
    virtual void VFunc36();                     // 1B0
    virtual void VFunc37();                     // 1B8
    virtual void VFunc38();                     // 1C0
    virtual void VFunc39();                     // 1C8
    virtual void VFunc3A();                     // 1D0
    virtual void VFunc3B();                     // 1D8
    virtual void VFunc3C();                     // 1E0
    virtual void VFunc3D();                     // 1E8
    virtual void VFunc3E();                     // 1F0
    virtual void VFunc3F();                     // 1F8
    virtual void VFunc40();                     // 200
    virtual void VFunc41();                     // 208
    virtual void VFunc42();                     // 210
    virtual void VFunc43();                     // 218
    virtual void VFunc44();                     // 220
    virtual void VFunc45();                     // 228
    virtual void VFunc46();                     // 230
    virtual void VFunc47();                     // 238
    virtual void VFunc48();                     // 240
    virtual void VFunc49();                     // 248
    virtual void VFunc4A();                     // 250
    virtual void VFunc4B();                     // 258
    virtual void VFunc4C();                     // 260
    virtual void VFunc4D();                     // 268
    virtual void VFunc4E();                     // 270
    virtual void VFunc4F();                     // 278
    virtual void VFunc50();                     // 280
    virtual void VFunc51();                     // 288
    virtual void VFunc52();                     // 290
    virtual void VFunc53();                     // 298
    virtual void VFunc54();                     // 2A0
    virtual void VFunc55();                     // 2A8
    virtual void VFunc56();                     // 2B0
    virtual void VFunc57();                     // 2B8
    virtual void VFunc58();                     // 2C0
    virtual void VFunc59();                     // 2C8
    virtual void VFunc5A();                     // 2D0
    virtual void VFunc5B();                     // 2D8
    virtual void VFunc5C();                     // 2E0
    virtual MagicTarget_5cfde0* GetMagicTarget();  // 2E8

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t refCount28;   // 28
};
static_assert(offsetof(Actor_5cfde0, refCount28) == 0x28, "Actor_5cfde0::refCount28 offset");

struct MagicCaster_5cfde0
{
    virtual ~MagicCaster_5cfde0();                    // 00
    virtual void VFunc01();                           // 08
    virtual void VFunc02();                           // 10
    virtual void VFunc03();                           // 18
    virtual void VFunc04();                           // 20
    virtual void VFunc05();                           // 28
    virtual void VFunc06();                           // 30
    virtual void VFunc07();                           // 38
    virtual void VFunc08();                           // 40
    virtual void VFunc09();                           // 48
    virtual void VFunc0A();                           // 50
    virtual Actor_5cfde0* GetCasterAsActor();         // 58
    virtual void VFunc0C();                           // 60
    virtual void VFunc0D();                           // 68
    virtual void VFunc0E();                           // 70
    virtual void VFunc0F();                           // 78
    virtual void SetCurrentSpell(MagicItem_5cfde0*);  // 80
    virtual void VFunc11();                           // 88
    virtual void VFunc12();                           // 90
    virtual void VFunc13();                           // 98
    virtual void ClearCastState();                    // A0

    bool ApplyImmediate(float a_effectiveness, std::uint32_t* a_outFlags, void* a_extra, bool a_flag, bool a_flag2);  // external: 0x5caca0
    void InterruptCast(bool a_refund);                                                                                // external: 0x5caae0
    bool CastDirect(bool a_arg1, bool a_arg2);                                                                        // external: 0x5ca880

    std::uint8_t      unk08[0x18];      // 08
    std::uint32_t     desiredTarget20;  // 20
    std::uint32_t     unk24;            // 24
    MagicItem_5cfde0* currentSpell28;   // 28
    std::uint32_t     castingTimer30;   // 30
};
static_assert(offsetof(MagicCaster_5cfde0, desiredTarget20) == 0x20, "MagicCaster_5cfde0::desiredTarget20 offset");
static_assert(offsetof(MagicCaster_5cfde0, currentSpell28) == 0x28, "MagicCaster_5cfde0::currentSpell28 offset");
static_assert(offsetof(MagicCaster_5cfde0, castingTimer30) == 0x30, "MagicCaster_5cfde0::castingTimer30 offset");

inline std::uint32_t GetRefHandle_5cfde0(Actor_5cfde0* a_target)
{
    if (a_target && (a_target->refCount28 & 0x3FF) != 0) {
        std::uint32_t handle;
        CreateRefHandle_5cfde0(&handle, a_target);
        return handle;
    }
    return g_nullHandle_5cfde0;
}

inline bool CastSpell_5cfde0(MagicCaster_5cfde0* a_caster, MagicItem_5cfde0* a_spell, Actor_5cfde0* a_target, bool a_flag0)
{
    a_caster->currentSpell28 = a_spell;
    a_caster->ClearCastState();
    a_caster->castingTimer30 = 0;
    a_caster->SetCurrentSpell(a_spell);
    a_caster->desiredTarget20 = GetRefHandle_5cfde0(a_target);

    if (a_spell->IsValid()) {
        if (a_target || (a_spell->GetDelivery() == 0 && (a_target = a_caster->GetCasterAsActor()) != nullptr)) {
            MagicTarget_5cfde0* const magicTarget = a_target->GetMagicTarget();
            if (magicTarget && !magicTarget->HasSpell(a_spell)) {
                std::uint32_t outFlags = 0;
                if (a_caster->ApplyImmediate(0.0f, &outFlags, nullptr, a_flag0, false) && magicTarget->HasSpell(a_spell)) {
                    return true;
                }
            }
        }
        a_caster->InterruptCast(false);
        return false;
    }

    return a_caster->CastDirect(false, false);
}

struct SpellVisitor_5cfde0
{
    MagicCaster_5cfde0* caster00;       // 00
    Actor_5cfde0*       target08;       // 08
    std::uint8_t        targetType10;   // 10
    std::uint8_t        excludeType11;  // 11
    std::uint8_t        flag0 : 1;      // 12:0
    std::uint8_t        castAttempted : 1;  // 12:1
    std::uint8_t        castSucceeded : 1;  // 12:2
};
static_assert(offsetof(SpellVisitor_5cfde0, target08) == 0x08, "SpellVisitor_5cfde0::target08 offset");
static_assert(offsetof(SpellVisitor_5cfde0, targetType10) == 0x10, "SpellVisitor_5cfde0::targetType10 offset");
static_assert(offsetof(SpellVisitor_5cfde0, excludeType11) == 0x11, "SpellVisitor_5cfde0::excludeType11 offset");

std::uint32_t Function5cfde0(SpellVisitor_5cfde0* a_visitor, MagicItem_5cfde0* a_spell);  // compared: 0x5cfde0

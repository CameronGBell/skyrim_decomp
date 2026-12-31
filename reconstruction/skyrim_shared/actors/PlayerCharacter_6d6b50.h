// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicItem, HandleEntryPoint: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster::GetCastingSource, ActorMagicCaster::currentSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster::unk08, ActorMagicCaster::Unk_00..Unk_14, MagicItem::Unk_00..Unk_53, g_dualCastActor, g_playerSingleton, a_entryPoint, a_actor, a_item, a_out, item, mask, cont, i, caster, source, value: GUESS(low)
// Actor::magicCasters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter::Function6d6b50: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// selectedSpells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

class MagicItem
{
public:
    virtual void         Unk_00();  // 00
    virtual void         Unk_01();  // 01
    virtual void         Unk_02();  // 02
    virtual void         Unk_03();  // 03
    virtual void         Unk_04();  // 04
    virtual void         Unk_05();  // 05
    virtual void         Unk_06();  // 06
    virtual void         Unk_07();  // 07
    virtual void         Unk_08();  // 08
    virtual void         Unk_09();  // 09
    virtual void         Unk_0A();  // 0A
    virtual void         Unk_0B();  // 0B
    virtual void         Unk_0C();  // 0C
    virtual void         Unk_0D();  // 0D
    virtual void         Unk_0E();  // 0E
    virtual void         Unk_0F();  // 0F
    virtual void         Unk_10();  // 10
    virtual void         Unk_11();  // 11
    virtual void         Unk_12();  // 12
    virtual void         Unk_13();  // 13
    virtual void         Unk_14();  // 14
    virtual void         Unk_15();  // 15
    virtual void         Unk_16();  // 16
    virtual void         Unk_17();  // 17
    virtual void         Unk_18();  // 18
    virtual void         Unk_19();  // 19
    virtual void         Unk_1A();  // 1A
    virtual void         Unk_1B();  // 1B
    virtual void         Unk_1C();  // 1C
    virtual void         Unk_1D();  // 1D
    virtual void         Unk_1E();  // 1E
    virtual void         Unk_1F();  // 1F
    virtual void         Unk_20();  // 20
    virtual void         Unk_21();  // 21
    virtual void         Unk_22();  // 22
    virtual void         Unk_23();  // 23
    virtual void         Unk_24();  // 24
    virtual void         Unk_25();  // 25
    virtual void         Unk_26();  // 26
    virtual void         Unk_27();  // 27
    virtual void         Unk_28();  // 28
    virtual void         Unk_29();  // 29
    virtual void         Unk_2A();  // 2A
    virtual void         Unk_2B();  // 2B
    virtual void         Unk_2C();  // 2C
    virtual void         Unk_2D();  // 2D
    virtual void         Unk_2E();  // 2E
    virtual void         Unk_2F();  // 2F
    virtual void         Unk_30();  // 30
    virtual void         Unk_31();  // 31
    virtual void         Unk_32();  // 32
    virtual void         Unk_33();  // 33
    virtual void         Unk_34();  // 34
    virtual void         Unk_35();  // 35
    virtual void         Unk_36();  // 36
    virtual void         Unk_37();  // 37
    virtual void         Unk_38();  // 38
    virtual void         Unk_39();  // 39
    virtual void         Unk_3A();  // 3A
    virtual void         Unk_3B();  // 3B
    virtual void         Unk_3C();  // 3C
    virtual void         Unk_3D();  // 3D
    virtual void         Unk_3E();  // 3E
    virtual void         Unk_3F();  // 3F
    virtual void         Unk_40();  // 40
    virtual void         Unk_41();  // 41
    virtual void         Unk_42();  // 42
    virtual void         Unk_43();  // 43
    virtual void         Unk_44();  // 44
    virtual void         Unk_45();  // 45
    virtual void         Unk_46();  // 46
    virtual void         Unk_47();  // 47
    virtual void         Unk_48();  // 48
    virtual void         Unk_49();  // 49
    virtual void         Unk_4A();  // 4A
    virtual void         Unk_4B();  // 4B
    virtual void         Unk_4C();  // 4C
    virtual void         Unk_4D();  // 4D
    virtual void         Unk_4E();  // 4E
    virtual void         Unk_4F();  // 4F
    virtual void         Unk_50();  // 50
    virtual void         Unk_51();  // 51
    virtual void         Unk_52();  // 52
    virtual std::int32_t Unk_53();  // 53 (0x298)
};

class ActorMagicCaster
{
public:
    virtual void          Unk_00();                 // 00
    virtual void          Unk_01();                 // 01
    virtual void          Unk_02();                 // 02
    virtual void          Unk_03();                 // 03
    virtual void          Unk_04();                 // 04
    virtual void          Unk_05();                 // 05
    virtual void          Unk_06();                 // 06
    virtual void          Unk_07();                 // 07
    virtual void          Unk_08();                 // 08
    virtual void          Unk_09();                 // 09
    virtual void          Unk_0A();                 // 0A
    virtual void          Unk_0B();                 // 0B
    virtual void          Unk_0C();                 // 0C
    virtual void          Unk_0D();                 // 0D
    virtual void          Unk_0E();                 // 0E
    virtual void          Unk_0F();                 // 0F
    virtual void          Unk_10();                 // 10
    virtual void          Unk_11();                 // 11
    virtual void          Unk_12();                 // 12
    virtual void          Unk_13();                 // 13
    virtual void          Unk_14();                 // 14
    virtual std::uint32_t GetCastingSource() const; // 15 (0xA8)

    std::uint8_t unk08[0x20];   // 08
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(ActorMagicCaster, currentSpell) == 0x28, "ActorMagicCaster::currentSpell offset");

extern PlayerCharacter* g_dualCastActor;
extern PlayerCharacter* g_playerSingleton;

void HandleEntryPoint(std::uint32_t a_entryPoint, PlayerCharacter* a_actor, MagicItem* a_item, float* a_out);

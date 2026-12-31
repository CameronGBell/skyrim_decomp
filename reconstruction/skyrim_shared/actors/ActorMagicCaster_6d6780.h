// Source exposure: mixed (community declarations, CrashLogger PDB names and layouts, and the pinned image listing).
// Code origin: the partial caster declaration follows PlayerCharacter_6d6780.h and the community virtual slots.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster::~ActorMagicCaster, MagicCaster::currentSpell, MagicCaster::GetCastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::CastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the scoped enum has the default underlying type int.
// CastingSource: CRASHLOGGER_PDB(59818@2026.10.24); the return type of GetCastingSource is signed in MagicCaster_vtbl.h and CastingSource.h.
// ActorMagicCaster::Unk_01 to Unk_14, ActorMagicCaster::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;

class ActorMagicCaster
{
public:
    virtual ~ActorMagicCaster();
    virtual void          Unk_01();
    virtual void          Unk_02();
    virtual void          Unk_03();
    virtual void          Unk_04();
    virtual void          Unk_05();
    virtual void          Unk_06();
    virtual void          Unk_07();
    virtual void          Unk_08();
    virtual void          Unk_09();
    virtual void          Unk_0A();
    virtual void          Unk_0B();
    virtual void          Unk_0C();
    virtual void          Unk_0D();
    virtual void          Unk_0E();
    virtual void          Unk_0F();
    virtual void          Unk_10();
    virtual void          Unk_11();
    virtual void          Unk_12();
    virtual void          Unk_13();
    virtual void          Unk_14();
    virtual std::int32_t  GetCastingSource() const;  // 0x15 (0xA8)

    std::uint8_t unk08[0x20];
    MagicItem*   currentSpell;  // 0x28
};
static_assert(offsetof(ActorMagicCaster, currentSpell) == 0x28, "ActorMagicCaster::currentSpell offset");

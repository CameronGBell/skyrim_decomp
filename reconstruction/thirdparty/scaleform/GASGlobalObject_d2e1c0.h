// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the sources of the included headers; CrashLogger PDB names in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalObject: EXE_RTTI STANDIN
// GFxMovieRoot, GFxMovieRoot::flags, GFxSprite: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetMovieRoot, SetFlagBit, Slot00 to Slot14, unk0000: GUESS(low); GetMovieRoot is the name of the merged GFxASCharacter_d37060.h
// kBuiltin71, kBuiltin72, kBuiltin73, kFlagBit11, kFlagBit21: GUESS(low); built-in table indices and movie flag bit positions
// kExtensionsOn, kExtensionsOff, kVersionNameLength, kVersionTextLength, globalContext, g_versionName1a291b8, g_versionText1a291b0: GUESS(low)
// a_env, a_name, a_value, a_flags, a_bit, a_set, names, version, value, root: GUESS(low)
// GASObject, GASObjectInterface, GASEnvironment, GASGlobalContext, GASString, GASValue, GASPropFlags: from GASValue.h, labelled there
#pragma once

#include "GASValue.h"

// The running movie. Partial view: its options, one bit each.
class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kFlagBit11 = 11;
    static constexpr std::uint32_t kFlagBit21 = 21;

    void SetFlagBit(std::uint32_t a_bit, bool a_set)
    {
        if (a_set) {
            flags |= 1u << a_bit;
        } else {
            flags &= ~(1u << a_bit);
        }
    }

    std::uint8_t  unk0000[0x25E0];  // 0000
    std::uint32_t flags;            // 25E0
};
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "GFxMovieRoot::flags offset");

// A clip that scripts can reach; only the way to its movie is declared.
class GFxSprite
{
public:
    virtual void          Slot00();          // 00
    virtual void          Slot01();          // 01
    virtual void          Slot02();          // 02
    virtual void          Slot03();          // 03
    virtual void          Slot04();          // 04
    virtual void          Slot05();          // 05
    virtual void          Slot06();          // 06
    virtual void          Slot07();          // 07
    virtual void          Slot08();          // 08
    virtual void          Slot09();          // 09
    virtual void          Slot0A();          // 0A
    virtual void          Slot0B();          // 0B
    virtual void          Slot0C();          // 0C
    virtual void          Slot0D();          // 0D
    virtual void          Slot0E();          // 0E
    virtual void          Slot0F();          // 0F
    virtual void          Slot10();          // 10
    virtual void          Slot11();          // 11
    virtual void          Slot12();          // 12
    virtual void          Slot13();          // 13
    virtual void          Slot14();          // 14
    virtual GFxMovieRoot* GetMovieRoot();    // 15
};

// The object that holds the global names of the scripts.
class GASGlobalObject : public GASObject
{
public:
    // Built-in table indices for global script options checked by SetMember.
    static constexpr std::size_t kBuiltin71 = 71;
    static constexpr std::size_t kBuiltin72 = 72;
    static constexpr std::size_t kBuiltin73 = 73;

    // The states of GASGlobalContext::extensions.
    static constexpr std::uint8_t kExtensionsOn = 1;
    static constexpr std::uint8_t kExtensionsOff = 2;

    static constexpr std::size_t kVersionNameLength = 10;
    static constexpr std::size_t kVersionTextLength = 6;

    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // compared: 0xd2e1c0

    GASGlobalContext* globalContext;  // 68
};
static_assert(offsetof(GASGlobalObject, globalContext) == 0x68, "GASGlobalObject::globalContext offset");

extern const char g_versionName1a291b8[];  // data at 0x1a291b8, the name of the member that tells the version of the player
extern const char g_versionText1a291b0[];  // data at 0x1a291b0, that version

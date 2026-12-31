// Source exposure: mixed (pinned image and CommonLibSSE-NG MagicTarget declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR_6d7160, EffectEntry6d7160, EffectForm6d7160, Spell6d7160, ValueOwner6d7160, EffectTarget6d7160: STANDIN GUESS(low); from effect traversal and actor component access.
// TestEffects, IsBlocked, Allows, IsDefeated, Has, Cost, Scale, Applies, Radius, Magnitude, Duration, GetValue, At: GUESS(low); from range and magnitude computations.
// gRadiusUnits6d7160, EffectForm6d7160::flags, value, form, entries, count, x, y, z, values, effects, Unk_NN: GUESS(low); from observed fields.
// caster, spell, adjust, time, damage, checkRange, kHealth, defeated, immediate, sustained, longest, scale, i, entry, magnitude, units, radius, dx, dy, dz, duration, health, shield, bit: GUESS(low)
// MagicTarget::CheckResistance, TESBoundObject, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); EffectTarget6d7160 layout from RE/M/MagicTarget.h
#pragma once

extern float gRadiusUnits6d7160;

struct TESObjectREFR_6d7160;
struct Spell6d7160;
struct TESBoundObject;

struct EffectForm6d7160
{
    unsigned char unk00[0x68];
    unsigned flags; // 68
    unsigned char unk6C[0x58];
    unsigned value; // C4

    bool Applies(TESObjectREFR_6d7160*, TESObjectREFR_6d7160*);

    // Test one effect flag.
    bool Has(unsigned bit) const
    {
        return ((flags >> bit) & 1u) != 0;
    }
};

struct EffectEntry6d7160
{
    unsigned char unk00[0x10];
    EffectForm6d7160* form; // 10

    int Radius();
    float Magnitude();
    int Duration();
};

struct Spell6d7160
{
    unsigned char unk00[0x58];
    EffectEntry6d7160** entries; // 58
    unsigned char unk60[8];
    unsigned count; // 68

    float Cost(TESObjectREFR_6d7160*);

    // Return the indexed effect when it is in range.
    EffectEntry6d7160* At(unsigned i)
    {
        return i < count ? entries[i] : nullptr;
    }
};

struct ValueOwner6d7160
{
    virtual void Unk_00();
    virtual float GetValue(unsigned value);

    static float Scale(ValueOwner6d7160*, float);
};

struct EffectTarget6d7160
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual float CheckResistance(Spell6d7160*, EffectEntry6d7160*, TESBoundObject*);
    struct SpellDispelData;
    SpellDispelData* postUpdateDispelList; // 08
    unsigned char flags; // 10
};

static_assert(sizeof(EffectTarget6d7160) == 0x18, "effect target size");

struct TESObjectREFR_6d7160
{
    virtual void Unk_00();
    virtual void Unk_01();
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
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual bool IsDefeated(bool);

    unsigned char unk08[0x4C];
    float x; // 54
    float y; // 58
    float z; // 5C
    unsigned char unk60[0x40];
    EffectTarget6d7160 effects; // A0
    ValueOwner6d7160 values; // B8

    bool IsBlocked(bool);
    bool Allows(TESObjectREFR_6d7160* caster);
    bool TestEffects(TESObjectREFR_6d7160* caster, Spell6d7160* spell, bool adjust, float& time, float& damage, bool checkRange);
};

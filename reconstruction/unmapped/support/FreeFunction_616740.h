// Source exposure: mixed (community headers; another repo unit; the pinned image listing).
// Code origin: original test from the pinned image listing; TESForm comes from skyrim_shared/forms/TESForm.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kWantsDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e4a60, Function616740, a_unused, a_form, IsTemporaryForm, Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44, Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_67, Unk_68, Unk_69, Unk_6A, Unk_6B, Unk_6C, Unk_6D, Unk_6E, Unk_6F, Unk_70, Unk_71, Unk_72, Unk_73, Unk_74, Unk_75, Unk_76, Unk_77, Unk_78, Unk_79, Unk_7A, Unk_7B, Unk_7C, Unk_7D, Unk_7E, Unk_7F, Unk_80, Unk_81, Unk_82, Unk_83, Unk_84, Unk_85, Unk_86, Unk_87, Unk_88, Unk_89, Unk_8A, Unk_8B, Unk_8C, Unk_8D, Unk_8E, Unk_8F, Unk_90, Unk_91, Unk_92, Unk_93, Unk_94, Unk_95, Unk_96, Unk_97, Unk_98, Unk_99, Unk_9A, Unk_9B, Unk_9C, Unk_9D, Unk_9E, Unk_9F, Unk_A0, Unk_A1, Unk_A2, Unk_A3, Unk_A4, Unk_A5, Unk_A6, Unk_A7, Unk_A8, Unk_A9, Unk_AA, Unk_AB, Unk_AC, Unk_AD, Unk_AE, Unk_AF, Unk_B0, Unk_B1, Unk_B2, Unk_B3, Unk_B4: GUESS(low)
#pragma once

#include "../../skyrim_shared/forms/TESForm.h"

#include <cstddef>
#include <cstdint>

// The part of a world reference these functions use: its virtual slots and one method.
class TESObjectREFR : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void* Unk_8E() const;  // 8E
    virtual void* Unk_8F() const;  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual void Unk_99();  // 99
    virtual void Unk_9A();  // 9A
    virtual void Unk_9B();  // 9B
    virtual void Unk_9C();  // 9C
    virtual void Unk_9D();  // 9D
    virtual void Unk_9E();  // 9E
    virtual void Unk_9F();  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Unk_A9();  // A9
    virtual void Unk_AA();  // AA
    virtual void Unk_AB();  // AB
    virtual void Unk_AC();  // AC
    virtual void Unk_AD();  // AD
    virtual void Unk_AE();  // AE
    virtual void Unk_AF();  // AF
    virtual void Unk_B0();  // B0
    virtual void Unk_B1();  // B1
    virtual void Unk_B2();  // B2
    virtual void Unk_B3();  // B3
    virtual bool Unk_B4() const;  // B4

    bool Function2e4a60();  // 0x2e4a60
};

// The in-game form flag that marks a form to be deleted.
constexpr std::uint16_t kWantsDelete = 1;

// Says whether the form is marked as temporary.
inline bool IsTemporaryForm(const TESForm* a_form)
{
    return (a_form->formFlags & TESForm::RecordFlags::kTemporary) != 0;
}

bool Function616740(void* a_unused, TESForm* a_form);  // compared: 0x616740

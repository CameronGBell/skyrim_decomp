// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e and existing tree declarations; a sibling symbol map; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations from the labelled sources and observed use.
// Draft: published near miss drafts/sse-steam-1-7-104/330f20.cpp of this project, finished here
// Adapted bodies: none.
// Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through bsscript/Script_34cf30.h
// Script::GetVampireFeedConditionFunction: SYMBOLS(tesv-2013-map)
// TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget, TESObjectREFR::GetMagicTarget, Actor::GetVampireFeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer<PlayerCharacter> as the type of g_player3230778: from the merged unit skyrim_shared/saveload/BGSSaveLoadManager_623310.h
// g_player3230778: GUESS(low); existing tree spelling for the player pointer.
// Script_tls_0x600, g_31dfb70, g_fmt1837ca0: GUESS(low); existing tree spellings.
// Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_59, Unk_5A, Unk_5B, Unk_5C: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_67: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_68, Unk_69, Unk_6A, Unk_6B, Unk_6C, Unk_6D, Unk_6E, Unk_6F, Unk_70, Unk_71: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_72, Unk_73, Unk_74, Unk_75, Unk_76, Unk_77, Unk_78, Unk_79, Unk_7A, Unk_7B: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_7C, Unk_7D, Unk_7E, Unk_7F, Unk_80, Unk_81, Unk_82, Unk_83, Unk_84, Unk_85: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_86, Unk_87, Unk_88, Unk_89, Unk_8A, Unk_8B, Unk_8C, Unk_8D, Unk_8E, Unk_8F: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_90, Unk_91, Unk_92, Unk_93, Unk_94, Unk_95, Unk_96, Unk_97, Unk_98, Unk_99: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_9A, Unk_9B, Unk_9C, Unk_9D, Unk_9E, Unk_9F, Unk_A0, Unk_A1, Unk_A2, Unk_A3: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_A4, Unk_A5, Unk_A6, Unk_A7, Unk_A8, Unk_A9, Unk_AA, Unk_AB, Unk_AC, Unk_AD: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_AE, Unk_AF, Unk_B0, Unk_B1, Unk_B2, Unk_B3, Unk_B4, Unk_B5, Unk_B6, Unk_B7: OBSERVED; slot indices with existing tree placeholder spelling.
// Unk_B8, Unk_B9, Unk_BA, Unk_BB, Unk_BC, Unk_BD: OBSERVED; slot indices with existing tree placeholder spelling.
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "Script_34cf30.h"

class MagicTarget;

// A placed reference; only the virtual slots up to the ones the actor adds are declared.
class TESObjectREFR : public TESForm
{
public:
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
    virtual MagicTarget* GetMagicTarget();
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
};

// An actor; the placeholder slots keep GetVampireFeed at its own index.
class Actor : public TESObjectREFR
{
public:
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual void Unk_A4();
    virtual void Unk_A5();
    virtual void Unk_A6();
    virtual void Unk_A7();
    virtual void Unk_A8();
    virtual void Unk_A9();
    virtual void Unk_AA();
    virtual void Unk_AB();
    virtual void Unk_AC();
    virtual void Unk_AD();
    virtual void Unk_AE();
    virtual void Unk_AF();
    virtual void Unk_B0();
    virtual void Unk_B1();
    virtual void Unk_B2();
    virtual void Unk_B3();
    virtual void Unk_B4();
    virtual void Unk_B5();
    virtual void Unk_B6();
    virtual void Unk_B7();
    virtual void Unk_B8();
    virtual void Unk_B9();
    virtual void Unk_BA();
    virtual void Unk_BB();
    virtual void Unk_BC();
    virtual void Unk_BD();
    virtual bool GetVampireFeed();
};

// The player's actor.
class PlayerCharacter : public Actor
{
};

extern NiPointer<PlayerCharacter> g_player3230778;
extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837ca0[];

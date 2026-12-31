// Source exposure: mixed (FNV and Fallout 3 sibling resemblances, neither opened while drafting; community declarations and the contributor-owned pack, CrashLogger PDB names, public Fallout 4 sibling helpers through the shared header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// BSTempEffectWeaponBlood, BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood, BSTempEffectWeaponBlood::Update, BSTempEffectWeaponBlood::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectWeaponBlood::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype names an unrelated class and was not used
// BSFadeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fadeNode, fade, BSFadeNode::SetFadeEnabled, BSFadeNode::SetFade, BSTempEffectManager, BSTempEffectManager::AddEffect, g_tempEffectManager, m_uiRefCount, unk0C: GUESS(low)
// Adapted bodies: gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:361 resembles BSFadeNode::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:365 resembles BSFadeNode::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/tempeffects/BSTempEffect.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

// A reference counted fade node; only the calls the effect makes are declared.
class BSFadeNode
{
public:
    virtual ~BSFadeNode();  // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared between threads, so it is bumped atomically
        _InterlockedIncrement(&m_uiRefCount);
    }

    void DecRefCount()
    {
        // the last atomic release deletes the node
        if (_InterlockedDecrement(&m_uiRefCount) == 0) {
            DeleteThis();
        }
    }

    void SetFadeEnabled(bool a_enabled);  // external: 0x1515380
    void SetFade(float a_fade);  // external: 0x15153e0

    long          m_uiRefCount;  // 08
    std::uint32_t unk0C;  // 0C
};

class BSTempEffectManager
{
public:
    void AddEffect(BSTempEffect* a_effect);  // external: 0x784ad0
};

extern BSTempEffectManager* g_tempEffectManager;  // address 0x219e570

class BSTempEffectWeaponBlood : public BSTempEffect
{
public:
    BSTempEffectWeaponBlood(float a_lifetime, BSFadeNode* a_fadeNode);  // compared: 0x4b5aa0
    ~BSTempEffectWeaponBlood() override;  // 00
    bool Update(float a_arg1) override;  // 28
    TEMP_EFFECT_TYPE GetType() const override;  // 2C

    NiPointer<BSFadeNode> fadeNode;  // 30
    float                 fade;  // 38
    std::uint32_t         pad3C;  // 3C
};
static_assert(sizeof(BSTempEffectWeaponBlood) == 0x40, "BSTempEffectWeaponBlood size");
static_assert(offsetof(BSTempEffectWeaponBlood, fadeNode) == 0x30, "fadeNode offset");

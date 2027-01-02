// Source exposure: mixed (pinned image listing, RTTI, project headers and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(fo4-pdb)
// BGSParticleArrayAttach, BGSHavokGeometryAttach, BGSNamedNodeAttach, BGSMultiTechniqueAttach: EXE_RTTI
// BSAttachTechniques, BSAttachTechnique, AttachTechniqueInput, Func2, TechniqueSlot01: from BGSParticleArrayAttach_1f6930.h, labelled there.
// NiAVObject: EXE_RTTI; as in BGSMultiTechniqueAttach_1f6f50.h.
// AttachedObjects, attached: GUESS(low); as in BGSMultiTechniqueAttach_1f6f50.h.
// BSTHashMap4b6800, BSTScatterTable4b6800, Entry, NiPointer: from the included headers.
// AttachmentMap, marker, Register1f5df0, key, technique, Obj1f5df0, Function1f5df0, Technique, Instance1f5df0: GUESS(low) STANDIN
// instance, context, particles, particleKey, geometry, geometryKey, namedNode, nodeKey, multi, multiKey: GUESS(low)
// g_particle1f5df0, g_geometry1f5df0, g_node1f5df0, g_multi1f5df0: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTHashMap4b6800.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h"

// The individual method headers for these two techniques omit their common base.
class BGSHavokGeometryAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    bool TechniqueSlot01(BSAttachTechniques::AttachTechniqueInput&) override;  // 0x1f6c30
    bool Func2(BSAttachTechniques::AttachTechniqueInput&) override;            // 0x1f6c60
};

class BGSNamedNodeAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    bool TechniqueSlot01(BSAttachTechniques::AttachTechniqueInput&) override;  // 0x1f6d80
    bool Func2(BSAttachTechniques::AttachTechniqueInput&) override;            // 0x1f6db0
};

class NiAVObject;
class AttachedObjects;

// BGSMultiTechniqueAttach_1f6f50.h fixes the map type and offset but has no map initialization.
class AttachmentMap : public BSTHashMap4b6800<NiPointer<NiAVObject>, AttachedObjects*>
{
public:
    // The map starts empty and uses a shared chain terminator.
    AttachmentMap()
    {
        table.capacity = 0;
        table.freeCount = 0;
        table.unk0C = 0;
        table.sentinel = &marker;
        table.entries = nullptr;
    }
    static BSTScatterTable4b6800<NiPointer<NiAVObject>, AttachedObjects*>::Entry marker;
};

class BGSMultiTechniqueAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    ~BGSMultiTechniqueAttach() override;  // 0x1f7d20
    bool TechniqueSlot01(BSAttachTechniques::AttachTechniqueInput&) override;  // 0x1f6ed0
    bool Func2(BSAttachTechniques::AttachTechniqueInput&) override;            // 0x1f6f50
    AttachmentMap attached;  // 08
};
static_assert(sizeof(BGSMultiTechniqueAttach) == 0x38, "BGSMultiTechniqueAttach size");

extern const char g_particle1f5df0[];
extern const char g_geometry1f5df0[];
extern const char g_node1f5df0[];
extern const char g_multi1f5df0[];

// FreeFunction_fe0290.h uses an untyped key and a partial method table.
bool Register1f5df0(const BSFixedString& key, BSAttachTechniques::BSAttachTechnique* technique);  // 0xfe0290

struct Obj1f5df0
{
    static void Function1f5df0();
};

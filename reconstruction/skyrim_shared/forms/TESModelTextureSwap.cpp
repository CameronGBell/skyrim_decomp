// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 sibling decompilation).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392
// Adapted bodies: QueuedReference::QPriority and TESModel::QueueTextures from the cited siblings
// 0x1ecd70 TESModelTextureSwap::InitializeDataComponent
// 0x1eb7e0 TESModel::QueueTextures
// 0x1eb580 TESModel::QueueChildData(QueuedReference*, unsigned int) const
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::QPriority, QueuedReference::iKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedReference::unk000: GUESS(low)
// BGSAddonNode: EXE_RTTI
// BGSAddonNode::index, BGSAddonNode::sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAddonNode::masterParticleCap, BGSAddonNode::flags, BGSAddonNode::unk00, BGSAddonNode::modelBase: GUESS(low)
// TESDataHandler: GUESS(low)
// TESDataHandler::GetAddonNode, TESDataHandler::singleton: CRASHLOGGER_PDB(59818@2026.10.24)
// a_position: GUESS(low)
#include "TESModelTextureSwap.h"

void TESModelTextureSwap::InitializeDataComponent()
{
    alternateTextures = nullptr;
    numAlternateTextures = 0;
    TESModel::InitializeDataComponent();
}

// TESModelTextureSwap::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void TESModelTextureSwap::ClearDataComponent()
{
    ReleaseAlternateTextures();
    TESModel::ClearDataComponent();
}

class QueuedReference
{
public:
    std::uint8_t unk000[0x10];  // 00
    std::int64_t iKey;          // 10

    std::uint32_t QPriority() const
    {
        return static_cast<std::uint32_t>(static_cast<std::uint8_t>(iKey >> 16));
    }
};
static_assert(offsetof(QueuedReference, iKey) == 0x10, "layout");

class BGSAddonNode
{
public:
    std::uint8_t       unk00[0x30];  // 00
    TESModelTextureSwap modelBase;   // 30
    std::uint32_t      index;        // 68
    void*              sound;        // 70
    std::uint16_t      masterParticleCap;  // 78
    std::uint8_t       flags;        // 7A
};
static_assert(offsetof(BGSAddonNode, modelBase) == 0x30, "layout");
static_assert(offsetof(BGSAddonNode, flags) == 0x7A, "layout");

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    BGSAddonNode* GetAddonNode(std::uint32_t a_position);
};

// Asks for every texture of the model.
// noinline: the image has a separate QueueTextures body at 0x1eb7e0; QueueChildData calls it out of line
inline __declspec(noinline) void TESModel::QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_collection, std::uint32_t a_loadLevel) const
{
    if (numTextures == 0) {
        return;
    }

    for (std::uint32_t i = 0; i < numTextures; ++i) {
        a_collection->AddRequest(textures[i], false, a_loadLevel, false);
    }
}

void TESModel::QueueChildData(QueuedReference* a_parent, std::uint32_t a_loadLevel) const
{
    if (!a_parent) {
        return;
    }

    BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> queuedTextures(
        a_parent->QPriority(), reinterpret_cast<QueuedFile*>(a_parent));
    QueueTextures(queuedTextures, a_loadLevel);

    if (numAddons != 0) {
        BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> queuedModels(
            a_parent->QPriority(), reinterpret_cast<QueuedFile*>(a_parent));
        BSModelDB::DBTraits::ArgsType args(1);
        args.texLoadLevel = a_loadLevel;
        args.unk8 = true;
        args.unk9 = false;
        args.unkA = true;
        args.postProcess = true;

        for (std::uint32_t i = 0; i < numAddons; ++i) {
            BGSAddonNode* node = TESDataHandler::singleton->GetAddonNode(addons[i]);
            if (node && !(node->flags & 2)) {
                TESModel* const model = &node->modelBase;
                model->QueueTextures(queuedTextures, a_loadLevel);
                queuedModels->AddRequest(model, args);
            }
        }
    }
}


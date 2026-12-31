// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSModelDB::DBTraits::Create and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc86e0 BSModelDB::DBTraits::Create
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c8d700.cpp:658
// Adapted bodies: BSModelDB::DBTraits::Create, BSResource::StreamBase::DecRef, BSStream::BSStream, BSStream::~BSStream, BSStream::KillObjectRefMap, BSTSmartPointer and AutoMemContext, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0; NiPointer is in the included gamebryo/nimain/NiPointer_194880.h, which names its own source
// memContext, nibinaryStream, kstream, uiOldLoadLevel, bLoaded, sperrorStream, errorNiBinaryStream, pTopObject, pNode, uiChild, pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "BSModelDB_fc86e0.h"

// Reads a model from its stream into one node, or the error model when the file holds nothing.
void BSModelDB::DBTraits::Create(BSTSmartPointer<BSResource::Stream>& arpStream, const char* apNameText, const ArgsType& aArgs, NiPointer<NiNode>& arpNode, std::uint32_t& aruiFlags)
{
    AutoMemContext memContext(MC_FILE_MODELDB);
    BSResourceNiBinaryStream nibinaryStream(arpStream, true, false);
    BSStream kstream;
    const std::uint32_t uiOldLoadLevel = NiTexture::QLoadLevel();
    NiTexture::SetLoadLevel(aArgs.uiLoadLevel);

    bool bLoaded = kstream.Load(apNameText, &nibinaryStream);
    if (kstream.GetObjectCount() == 0) {
        // Nothing came out of the file: load the error object in its place.
        BSTSmartPointer<BSResource::Stream> sperrorStream;
        if (QLength(ErrorObjectName) && BSResource::GetOrCreateStream(QString(ErrorObjectName), sperrorStream, false, nullptr) == BSResource::EC_NONE) {
            BSResourceNiBinaryStream errorNiBinaryStream(sperrorStream, true, false);
            kstream.FreeAllObjects();
            bLoaded = kstream.Load(QString(ErrorObjectName), &errorNiBinaryStream);
        }
    }

    if (bLoaded) {
        NiObject* pTopObject = kstream.GetObjectCount() ? kstream.GetObjectAt(0) : nullptr;
        NiNode* pNode = pTopObject ? pTopObject->IsNode() : nullptr;
        if (!pNode) {
            // Gather everything that can be shown under one new node.
            std::uint32_t uiChild = 0;
            for (std::uint32_t i = 0; i < kstream.GetObjectCount(); ++i) {
                NiObject* pObject = kstream.GetObjectAt(i);
                if (pObject && (pObject->IsNode() || pObject->IsGeometry() || pObject->IsNiGeometry())) {
                    if (!pNode) {
                        pNode = new NiNode(0);
                    }
                    pNode->SetAt(uiChild++, static_cast<NiAVObject*>(pObject));
                }
            }
        }
        if (pNode) {
            arpNode = pNode;
            if (aArgs.bPerformProcess && g_pModelProcessor) {
                g_pModelProcessor->PostCreate(aArgs, apNameText, arpNode, aruiFlags);
            }
            g_pShaderResourceManager->ProcessModel(pNode, aArgs.bFaceGenModel);
        }
    }
    NiTexture::SetLoadLevel(uiOldLoadLevel);
}

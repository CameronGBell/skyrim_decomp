// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; the 2013 linker map and the FO4 PDB for one name; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: CreateSubIndexTriShape_1018210.
// CreateSubIndexTriShape_1018210: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body
// ScrapHeap, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/ThreadScrapBlock_3280e0.h
// NiBound::ComputeFromData: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); declared in gamebryo/nimain/BSInstanceTriShape.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1018210 CreateSubIndexTriShape_1018210
// CI hash: 0x1018210 ?CreateSubIndexTriShape_1018210@@YAPEAVBSSubIndexTriShape@@IIPEAGIPEAUNiPoint3@@PEAUNiPoint2@@PEAUNiColorA@@11133PEAE33PEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:80
// Adapted bodies: CreateSubIndexTriShape_1018210, from src/f4staging/f4blk_141d20000_7_o2.cpp (0x141d27340) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1018210.h"

// Measures the packed vertex data, packs it into scrap memory, makes the buffers of the shape and returns the new shape with its bound.
BSSubIndexTriShape* CreateSubIndexTriShape_1018210(std::uint32_t auiNumTriangles, std::uint32_t auiNumSegments, std::uint16_t* apIndices,
                                                   std::uint32_t auiNumVertices, NiPoint3* apPositions, NiPoint2* apTexCoords0,
                                                   NiColorA* apTexCoords1, NiPoint3* apNormals, NiPoint3* apBinormals,
                                                   NiPoint3* apTangents, NiColorA* apColors, NiColorA* apSkinBoneWeights,
                                                   std::uint8_t* apSkinBoneIndices, NiColorA* apLandscapeData1,
                                                   NiColorA* apLandscapeData2, float* apEyeData)
{
    ScrapHeap* heap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
    std::uint32_t size = 0;
    BSGraphics::Utility::PackVertexData(auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors,
                                             apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData,
                                        nullptr, size, nullptr, 0, nullptr, 0);
    char* buffer = static_cast<char*>(heap->Allocate(size, 8));
    const std::uint64_t desc = BSGraphics::Utility::PackVertexData(auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors,
                                             apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData,
                                                                   buffer, size, nullptr, 0, nullptr, 0);
    BSGraphics::TriShape* shape = g_renderer3331f40.CreateTriShape(buffer, size, desc, apIndices, auiNumTriangles * 3);
    heap->Deallocate(buffer);
    BSSubIndexTriShape* result = new BSSubIndexTriShape(shape, desc, auiNumVertices, auiNumTriangles, auiNumSegments);
    result->modelBound.ComputeFromData(auiNumVertices, apPositions);
    return result;
}

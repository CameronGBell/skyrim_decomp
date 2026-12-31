// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; the 2013 linker map and the FO4 PDB for one name; the pinned image listing; names from bscore/ThreadScrapBlock_3280e0.h, bscore/MemoryManager.h, gamebryo/nimain/BSSubIndexTriShape.h, bsshader/Renderer_100b530.h and unmapped/support/FreeFunction_1015ca0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: CreateSubIndexTriShape_1018210.
// CreateSubIndexTriShape_1018210, auiNumTriangles, apIndices, auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors, apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSSubIndexTriShape, modelBound: from gamebryo/nimain/BSSubIndexTriShape.h and BSInstanceTriShape.h, labelled there
// auiNumSegments, g_renderer3331f40, heap, size, buffer, desc, shape, result: GUESS(low)
// GetThreadScrapHeap, MemoryManager, Instance, Allocate: from bscore/ThreadScrapBlock_3280e0.h and bscore/MemoryManager.h, labelled there
// BSGraphics, Renderer, TriShape, CreateTriShape: from bsshader/Renderer_100b530.h, labelled there
// Utility, PackVertexData, NiPoint3, NiPoint2, NiColorA: from unmapped/support/FreeFunction_1015ca0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "../../bsshader/Renderer_100b530.h"
#include "../../gamebryo/nimain/BSSubIndexTriShape.h"
#include "FreeFunction_1015ca0.h"

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

// Builds a shape with segments from vertex arrays and returns it.
BSSubIndexTriShape* CreateSubIndexTriShape_1018210(std::uint32_t auiNumTriangles, std::uint32_t auiNumSegments, std::uint16_t* apIndices,
                                                   std::uint32_t auiNumVertices, NiPoint3* apPositions, NiPoint2* apTexCoords0,
                                                   NiColorA* apTexCoords1, NiPoint3* apNormals, NiPoint3* apBinormals,
                                                   NiPoint3* apTangents, NiColorA* apColors, NiColorA* apSkinBoneWeights,
                                                   std::uint8_t* apSkinBoneIndices, NiColorA* apLandscapeData1,
                                                   NiColorA* apLandscapeData2, float* apEyeData);  // compared: 0x1018210

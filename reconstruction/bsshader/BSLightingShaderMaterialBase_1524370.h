// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the Fallout 4 program database (fo4-pdb) for one name; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, ScrapHeap, ScrapHeap::Allocate, NiColor, NiColorA, NiStream, NiRefObject, NiSourceTexture, NiPointer, NiPointer::_ptr, BSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPoint2, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterial::Feature, kDefault, kEnvironmentMap, kGlowMap, kParallax, kFaceGen, kFaceGenRGBTint, kHairTint, kParallaxOcc, kMultiTexLand, kLODLand, kUnknown, kMultilayerParallax, kTreeAnim, kMultiIndexTriShapeSnow, kLODObjectsHD, kEye, kCloud, kLODLandNoise, kMultiTexLandLODBlend: CRASHLOGGER_PDB(59818@2026.10.24); the unsigned underlying type follows the range check and table index in the image
// BSShaderMaterial, BSLightingShaderMaterialBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Create, CopyMembers, DoIsCopy, ComputeCRC32, GetDefault, GetFeature, GetType, OnLoadTextureSet, ClearTextures, ReceiveValuesFromRootMaterial, GetTextures, SaveBinary, LoadBinary, _refCount, texCoordOffset, texCoordScale, hashKey, specularColor, diffuseTexture, diffuseRenderTargetSourceIndex, normalTexture, rimSoftLightingTexture, specularBackLightingTexture, textureClampMode, textureSet, materialAlpha, refractionPower, specularPower, specularColorScale, subSurfaceLightRolloff, rimLightPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// textureSetLock, sparkleParams: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterial, BSLightingShaderMaterialEnvmap, BSLightingShaderMaterialGlowmap, BSLightingShaderMaterialParallax, BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialFacegen, BSLightingShaderMaterialFacegenTint, BSLightingShaderMaterialHairTint, BSLightingShaderMaterialLODLandscape, BSLightingShaderMaterialLandscape, BSLightingShaderMaterialEye, BSLightingShaderMaterialMultiLayerParallax, BSLightingShaderMaterialSnow: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// envTexture, envMaskTexture, envMapScale, glowTexture, heightTexture, parallaxOccMaxPasses, parallaxOccScale, tintTexture, detailTexture, subsurfaceTexture, tintColor, parentDiffuseTexture, parentNormalTexture, landscapeNoiseTexture, numLandscapeTextures, landscapeDiffuseTexture, landscapeNormalTexture, terrainOverlayTexture, terrainNoiseTexture, landBlendParams, textureIsSnow, textureIsSpecPower, terrainTexOffsetX, terrainTexOffsetY, terrainTexFade, eyeCenter, layerTexture, parallaxLayerThickness, parallaxRefractionScale, parallaxInnerLayerUScale, parallaxInnerLayerVScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator new, operator delete, defaultMaterialColor, defaultSparkleParams, a_reserved, a_heap, a_mem, a_src, a_seed, a_textures: GUESS(low)
// CreateMaterial, a_MSN, a_alignment, a_arg1, a_backLighting, a_feature, a_other, a_rimLighting, a_size, a_skinned, a_softLighting, a_stream, a_textureSet, unk30, unk34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSTextureSet;
class NiSourceTexture;
class NiStream;

// A heap for short-lived blocks that belongs to one thread.
class ScrapHeap
{
public:
    void* Allocate(size_t a_size, size_t a_alignment);  // callee at 0xcdf660
};

class MemoryManager
{
public:
    static MemoryManager& Instance();                          // callee at 0x10b9b0
    ScrapHeap* GetThreadScrapHeap(unsigned int a_reserved);  // callee at 0xcdd7e0
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// White, the tint of a new hair material.
extern NiColor defaultMaterialColor;  // external: 0x20cee50
// All ones, the sparkle values of a new snow material.
extern NiColorA defaultSparkleParams;  // external: 0x20ceed0

// Only the empty state is needed here.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    T* _ptr;  // 00
};

class BSShaderMaterial
{
public:
    // The factory indexes its cases with an unsigned feature.
    enum class Feature : unsigned int
    {
        kDefault = 0,
        kEnvironmentMap = 1,
        kGlowMap = 2,
        kParallax = 3,
        kFaceGen = 4,
        kFaceGenRGBTint = 5,
        kHairTint = 6,
        kParallaxOcc = 7,
        kMultiTexLand = 8,
        kLODLand = 9,
        kUnknown = 10,
        kMultilayerParallax = 11,
        kTreeAnim = 12,
        kMultiIndexTriShapeSnow = 14,
        kLODObjectsHD = 15,
        kEye = 16,
        kCloud = 17,
        kLODLandNoise = 18,
        kMultiTexLandLODBlend = 19
    };

    static void* operator new(size_t a_size, ScrapHeap* a_heap) { return a_heap->Allocate(a_size, alignof(void*)); }
    static void  operator delete(void* a_mem, ScrapHeap* a_heap);  // callee at 0x11c4d70

    BSShaderMaterial();
    virtual ~BSShaderMaterial();                               // 00
    virtual BSShaderMaterial* Create();                        // 01
    virtual void CopyMembers(BSShaderMaterial* a_src);         // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);          // 03
    virtual unsigned int ComputeCRC32(unsigned int a_seed);   // 04
    virtual BSShaderMaterial* GetDefault();                    // 05
    virtual Feature GetFeature() const;                        // 06
    virtual unsigned int GetType() const;                      // 07

    unsigned int  _refCount;          // 08
    NiPoint2      texCoordOffset[2];  // 0C
    NiPoint2      texCoordScale[2];   // 1C
    unsigned int  hashKey;            // 2C
    unsigned int  unk30;              // 30
    unsigned int  unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    // Makes a new, empty material of the class that serves a feature.
    static BSLightingShaderMaterialBase* CreateMaterial(Feature a_feature);  // compared: 0x1524370

    BSLightingShaderMaterialBase();                                                  // callee at 0x15235f0
    ~BSLightingShaderMaterialBase() override;                                        // 00
    virtual void OnLoadTextureSet(unsigned long long a_arg1, BSTextureSet* a_textureSet);  // 08
    virtual void ClearTextures();                                                    // 09
    virtual void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN);  // 0A
    virtual unsigned int GetTextures(NiSourceTexture** a_textures);                  // 0B
    virtual void SaveBinary(NiStream& a_stream);                                     // 0C
    virtual void LoadBinary(NiStream& a_stream);                                     // 0D

    NiColor                    specularColor;                   // 38
    NiPointer<NiSourceTexture> diffuseTexture;                  // 48
    int                        diffuseRenderTargetSourceIndex;  // 50
    NiPointer<NiSourceTexture> normalTexture;                   // 58
    NiPointer<NiSourceTexture> rimSoftLightingTexture;          // 60
    NiPointer<NiSourceTexture> specularBackLightingTexture;     // 68
    int                        textureClampMode;                // 70
    NiPointer<BSTextureSet>    textureSet;                      // 78
    float                      materialAlpha;                   // 80
    float                      refractionPower;                 // 84
    float                      specularPower;                   // 88
    float                      specularColorScale;              // 8C
    float                      subSurfaceLightRolloff;          // 90
    float                      rimLightPower;                   // 94
    unsigned int               textureSetLock;                  // 98
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

// The plain lighting material adds nothing to its base.
class BSLightingShaderMaterial : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterial() override;  // 00
};
static_assert(sizeof(BSLightingShaderMaterial) == 0xA0, "BSLightingShaderMaterial size");

class BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialEnvmap();            // callee at 0x1524a60
    ~BSLightingShaderMaterialEnvmap() override;  // 00

    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
};
static_assert(sizeof(BSLightingShaderMaterialEnvmap) == 0xB8, "BSLightingShaderMaterialEnvmap size");

class BSLightingShaderMaterialGlowmap : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialGlowmap() {}
    ~BSLightingShaderMaterialGlowmap() override;  // 00

    NiPointer<NiSourceTexture> glowTexture;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialGlowmap) == 0xA8, "BSLightingShaderMaterialGlowmap size");

class BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialParallax() {}
    ~BSLightingShaderMaterialParallax() override;  // 00

    NiPointer<NiSourceTexture> heightTexture;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialParallax) == 0xA8, "BSLightingShaderMaterialParallax size");

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialParallaxOcc();            // callee at 0x1526170
    ~BSLightingShaderMaterialParallaxOcc() override;  // 00

    NiPointer<NiSourceTexture> heightTexture;         // A0
    float                      parallaxOccMaxPasses;  // A8
    float                      parallaxOccScale;      // AC
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc size");

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialFacegen();            // callee at 0x1526760
    ~BSLightingShaderMaterialFacegen() override;  // 00

    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen size");

class BSLightingShaderMaterialFacegenTint : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialFacegenTint();            // callee at 0x1526e30
    ~BSLightingShaderMaterialFacegenTint() override;  // 00

    NiColor tintColor;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialFacegenTint) == 0xB0, "BSLightingShaderMaterialFacegenTint size");

class BSLightingShaderMaterialHairTint : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialHairTint() : tintColor(defaultMaterialColor) {}
    ~BSLightingShaderMaterialHairTint() override;  // 00

    NiColor tintColor;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialHairTint) == 0xB0, "BSLightingShaderMaterialHairTint size");

class BSLightingShaderMaterialLODLandscape : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialLODLandscape();            // callee at 0x1527a90
    ~BSLightingShaderMaterialLODLandscape() override;  // 00

    NiPointer<NiSourceTexture> parentDiffuseTexture;   // A0
    NiPointer<NiSourceTexture> parentNormalTexture;    // A8
    NiPointer<NiSourceTexture> landscapeNoiseTexture;  // B0
    float                      terrainTexOffsetX;      // B8
    float                      terrainTexOffsetY;      // BC
    float                      terrainTexFade;         // C0
};
static_assert(sizeof(BSLightingShaderMaterialLODLandscape) == 0xC8, "BSLightingShaderMaterialLODLandscape size");

class BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialLandscape();            // callee at 0x1527270
    ~BSLightingShaderMaterialLandscape() override;  // 00

    unsigned int               numLandscapeTextures;        // 0A0
    NiPointer<NiSourceTexture> landscapeDiffuseTexture[5];  // 0A8
    NiPointer<NiSourceTexture> landscapeNormalTexture[5];   // 0D0
    NiPointer<NiSourceTexture> terrainOverlayTexture;       // 0F8
    NiPointer<NiSourceTexture> terrainNoiseTexture;         // 100
    NiColorA                   landBlendParams;             // 108
    float                      textureIsSnow[6];            // 118
    float                      textureIsSpecPower[6];       // 130
    float                      terrainTexOffsetX;           // 148
    float                      terrainTexOffsetY;           // 14C
    float                      terrainTexFade;              // 150
};
static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x158, "BSLightingShaderMaterialLandscape size");

class BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialEye();            // callee at 0x15250e0
    ~BSLightingShaderMaterialEye() override;  // 00

    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
    NiPoint3                   eyeCenter[2];    // B4
};
static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "BSLightingShaderMaterialEye size");

class BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialMultiLayerParallax();            // callee at 0x15281a0
    ~BSLightingShaderMaterialMultiLayerParallax() override;  // 00

    NiPointer<NiSourceTexture> layerTexture;              // A0
    NiPointer<NiSourceTexture> envTexture;                // A8
    NiPointer<NiSourceTexture> envMaskTexture;            // B0
    float                      parallaxLayerThickness;    // B8
    float                      parallaxRefractionScale;   // BC
    float                      parallaxInnerLayerUScale;  // C0
    float                      parallaxInnerLayerVScale;  // C4
    float                      envMapScale;               // C8
};
static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xD0, "BSLightingShaderMaterialMultiLayerParallax size");

class BSLightingShaderMaterialSnow : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialSnow() : sparkleParams(defaultSparkleParams) {}
    ~BSLightingShaderMaterialSnow() override;  // 00

    NiColorA sparkleParams;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialSnow) == 0xB0, "BSLightingShaderMaterialSnow size");

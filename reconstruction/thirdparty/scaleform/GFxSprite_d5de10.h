// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations follow the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header thirdparty/scaleform/GFxASCharacter.h for GFxASCharacter.
// GFxSprite, GFxSprite::~GFxSprite, GFxSprite::Unk_02, GFxSprite::GASObjectInterface_02, GFxSprite::Unk_03, GFxSprite::GASObjectInterface_04, GFxSprite::GASObjectInterface_06, GFxSprite::GASObjectInterface_08, GFxSprite::Unk_0A, GFxSprite::GASObjectInterface_0A, GFxSprite::GASObjectInterface_0B, GFxSprite::Unk_0D, GFxSprite::Unk_0E, GFxSprite::Unk_0F, GFxSprite::Unk_10, GFxSprite::Unk_11, GFxSprite::Unk_12, GFxSprite::Unk_13, GFxSprite::Unk_14, GFxSprite::Unk_15, GFxSprite::Unk_16, GFxSprite::Unk_17, GFxSprite::Unk_18, GFxSprite::Unk_19, GFxSprite::Unk_1A, GFxSprite::Unk_1B, GFxSprite::GetEnvironment, GFxSprite::Unk_1D, GFxSprite::Unk_1E, GFxSprite::Unk_1F, GFxSprite::Unk_20, GFxSprite::Unk_21, GFxSprite::Unk_22, GFxSprite::Unk_23, GFxSprite::Unk_24, GFxSprite::Unk_25, GFxSprite::Unk_28, GFxSprite::Unk_29, GFxSprite::Unk_2C, GFxSprite::Unk_2E, GFxSprite::Unk_33, GFxSprite::Unk_35, GFxSprite::Unk_37, GFxSprite::Unk_39, GFxSprite::Unk_3B, GFxSprite::Unk_3C, GFxSprite::Unk_3D, GFxSprite::Unk_3E, GFxSprite::Unk_40, GFxSprite::Unk_42, GFxSprite::Unk_43, GFxSprite::Unk_46, GFxSprite::Unk_47, GFxSprite::Unk_48, GFxSprite::Unk_49, GFxSprite::Unk_4A, GFxSprite::Unk_4B, GFxSprite::Unk_4C, GFxSprite::Unk_4D, GFxSprite::Unk_4E, GFxSprite::Unk_4F, GFxSprite::Unk_50, GFxSprite::Unk_51, GFxSprite::Unk_52, GFxSprite::Unk_53, GFxSprite::Unk_54, GFxSprite::Unk_57, GFxSprite::Unk_58, GFxSprite::Unk_59, GFxSprite::Unk_5A, GFxSprite::Unk_5B, GFxSprite::Unk_5C, GFxSprite::Unk_5D, GFxSprite::Unk_5E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASMovieClipObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::Functiond5de10, GFxSprite::IsUsedAsMask, GFxSprite::SetMask, a_mask, state: GUESS(low)
// SpriteState_d5ac40, LoadState_d5ac40, ClipData_d5ac40: GUESS(low) STANDIN
// spriteDef, movieRoot, scaleBounds, displayList, unk148, frameData, unk158, environment, unk308, loadState, movieClip, drawing, maskLink, hitArea, unk338, clipData, unk348: GUESS(low)
// GFxResource, MovieRoot_d66070, GRefCountNTSImpl, GPtr: from GFxResource_d07fb0.h, GFxSprite_d66070.h and GPtr_df3430.h, labelled there
// GFxDisplayList, HeapBuffer, NodeReference, HandleReference, GASEnvironment: from GFxDisplayList_d3aec0.h, HeapBuffer_dcd060.h, ScriptCallbackd40430_d40430.h and GASObject.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>
#include "thirdparty/scaleform/GFxASCharacter.h"
#include "thirdparty/scaleform/GFxDisplayList_d3aec0.h"
#include "thirdparty/scaleform/GFxResource_d07fb0.h"
#include "thirdparty/scaleform/GFxSprite_d66070.h"
#include "thirdparty/scaleform/GPtr_df3430.h"
#include "thirdparty/scaleform/HeapBuffer_dcd060.h"
#include "thirdparty/scaleform/ScriptCallbackd40430_d40430.h"

class GASMovieClipObject
{
public:
    void SetEnvironment(GASEnvironment* a_env);  // 0xd1f430
};

struct LoadState_d5ac40;
struct ClipData_d5ac40;

// The state owned by a movie clip, following the scriptable character base.
struct SpriteState_d5ac40
{
    ~SpriteState_d5ac40();

    GPtr<GFxResource>        spriteDef;         // 110
    MovieRoot_d66070*        movieRoot;         // 118
    void*                    scaleBounds;       // 120
    GFxDisplayList           displayList;       // 128
    std::uint64_t            unk148;            // 148
    HeapBuffer               frameData;         // 150
    std::uint8_t             unk158[0x10];      // 158
    GASEnvironment           environment;       // 168
    std::uint64_t            unk308;            // 308
    LoadState_d5ac40*        loadState;         // 310
    NodeReference            movieClip;         // 318
    GPtr<GRefCountNTSImpl>   drawing;           // 320
    GFxSprite*               maskLink;          // 328
    HandleReference          hitArea;           // 330
    std::uint64_t            unk338;            // 338
    ClipData_d5ac40*         clipData;          // 340
    std::uint64_t            unk348;            // 348
};
static_assert(sizeof(SpriteState_d5ac40) == 0x240, "sprite state size");

class GFxSprite : public GFxASCharacter
{
public:
    ~GFxSprite() override;  // 00, compared: 0xd5ac40
    virtual void Unk_02(void) ;  // 02
    virtual void GASObjectInterface_02(void) ;  // 02
    virtual void Unk_03(void) ;  // 03
    virtual void GASObjectInterface_04(void) ;  // 04
    virtual void GASObjectInterface_06(void) ;  // 06
    virtual void GASObjectInterface_08(void) ;  // 08
    virtual void Unk_0A(void) ;  // 0A
    virtual void GASObjectInterface_0A(void) ;  // 0A
    virtual void GASObjectInterface_0B(void) ;  // 0B
    virtual void Unk_0D(void) ;  // 0D
    virtual void Unk_0E(void) ;  // 0E
    virtual void Unk_0F(void) ;  // 0F
    virtual void Unk_10(void) ;  // 10
    virtual void Unk_11(void) ;  // 11
    virtual void Unk_12(void) ;  // 12
    virtual void Unk_13(void) ;  // 13
    virtual void Unk_14(void) ;  // 14
    virtual void Unk_15(void) ;  // 15
    virtual void Unk_16(void) ;  // 16
    virtual void Unk_17(void) ;  // 17
    virtual void Unk_18(void) ;  // 18
    virtual void Unk_19(void) ;  // 19
    virtual void Unk_1A(void) ;  // 1A
    virtual void Unk_1B(void) ;  // 1B
    // The shared GFxASCharacter stand-in declares six fewer virtuals than the real class, so the
    // 1D..22 entries are declared here to keep GetEnvironment on its community slot 1C (0xE0).
    virtual void Unk_1D(void) ;  // 1D
    virtual void Unk_1E(void) ;  // 1E
    virtual void Unk_1F(void) ;  // 1F
    virtual void Unk_20(void) ;  // 20
    virtual void Unk_21(void) ;  // 21
    virtual void Unk_22(void) ;  // 22
    virtual GASEnvironment* GetEnvironment() ;  // 1C
    virtual void Unk_23(void) ;  // 23
    virtual void Unk_24(void) ;  // 24
    virtual void Unk_25(void) ;  // 25
    virtual void Unk_28(void) ;  // 28
    virtual void Unk_29(void) ;  // 29
    virtual void Unk_2C(void) ;  // 2C
    virtual void Unk_2E(void) ;  // 2E
    virtual void Unk_33(void) ;  // 33
    virtual void Unk_35(void) ;  // 35
    virtual void Unk_37(void) ;  // 37
    virtual void Unk_39(void) ;  // 39
    virtual void Unk_3B(void) ;  // 3B
    virtual void Unk_3C(void) ;  // 3C
    virtual void Unk_3D(void) ;  // 3D
    virtual void Unk_3E(void) ;  // 3E
    virtual void Unk_40(void) ;  // 40
    virtual bool IsUsedAsMask() const;  // 2D, external: 0xd360f0
    virtual void Unk_42(void) ;  // 42
    virtual void Unk_43(void) ;  // 43
    virtual void Unk_46(void) ;  // 46
    virtual void Unk_47(void) ;  // 47
    virtual void Unk_48(void) ;  // 48
    virtual void Unk_49(void) ;  // 49
    virtual void Unk_4A(void) ;  // 4A
    virtual void Unk_4B(void) ;  // 4B
    virtual void Unk_4C(void) ;  // 4C
    virtual void Unk_4D(void) ;  // 4D
    virtual void Unk_4E(void) ;  // 4E
    virtual void Unk_4F(void) ;  // 4F
    virtual void Unk_50(void) ;  // 50
    virtual void Unk_51(void) ;  // 51
    virtual void Unk_52(void) ;  // 52
    virtual void Unk_53(void) ;  // 53
    virtual void Unk_54(void) ;  // 54
    virtual void Unk_57(void) ;  // 57
    virtual void Unk_58(void);  // 58
    virtual void Unk_59(void);  // 59
    virtual void Unk_5A(void);  // 5A
    virtual void Unk_5B(void);  // 5B
    virtual void Unk_5C(void);  // 5C
    virtual void Unk_5D(void);  // 5D
    virtual void Unk_5E(void);  // 5E
    bool Functiond5de10(GASMovieClipObject* a_object);  // compared: 0xd5de10

    void SetMask(GFxSprite* a_mask);  // external: 0xd66070

    SpriteState_d5ac40 state;  // 110
};
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");

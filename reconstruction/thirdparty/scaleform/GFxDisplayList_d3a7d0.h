// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxDisplayList, GFxDisplayList::Display, GFxDisplayContext, cxform, matrix, has3DWorld, renderConfig, maskDrawDepth, maskStackSize, GFxDisplayContext::clipDepth, clipObjects, BeginClipLayer, EndClipLayer: CRASHLOGGER_PDB(59818@2026.10.24)
// DisplayObjectBase, HasMatrix3D, GetWorldMatrix, GFxRenderConfig, renderer: CRASHLOGGER_PDB(59818@2026.10.24)
// GRenderer, PushBlendMode, PopBlendMode, BeginSubmitMask, EndSubmitMask, SubmitMaskMode, kDecrement, a_mode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GRenderer as in bsscaleform/BSScaleformRenderer_117bc50.h
// GFxCharacter, Unk_01, Unk_02, Unk_03, Unk_04, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::parentClip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in DisplayObjectBase
// GMatrix2D, SetIdentity: from thirdparty/scaleform/GMatrix2D.h, labelled there
// GetBlendMode, Display, Unk_1C, depth, GFxCharacter::clipDepth, displayFlags, kIsMask, kNotDrawn, kFirstDrawnDepth, kMaxClipObjects, entries, size, TopClipObject, EraseClosedMasks, IsMask, g_identityMatrix20cce50: GUESS(low)
// Unk_00, Unk_05, Unk_1D, unk00, unk08, unk10, unk28, unk29, unk38, unk70, unkF4, a_context, a_character, a_renderer, a_checkParents, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GMatrix2D.h"

class Cxform;
class GFxCharacter;
class GFxDisplayContext;

extern GMatrix2D g_identityMatrix20cce50;  // external: 0x20cce50

// Draws the movie. Partial view: only the calls used here are named.
class GRenderer
{
public:
    // What drawing a mask does to the mask buffer.
    enum class SubmitMaskMode
    {
        kDecrement = 2
    };

    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void PushBlendMode(std::uint32_t a_mode);  // 11
    virtual void PopBlendMode();                       // 12
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void BeginSubmitMask(SubmitMaskMode a_mode);  // 28
    virtual void EndSubmitMask();                         // 29
};

// The render settings of a movie. Partial view.
class GFxRenderConfig
{
public:
    std::uint8_t unk00[0x18];  // 00
    GRenderer*   renderer;     // 18
};

// The part of a display object that places it under its parent. Partial view.
class DisplayObjectBase
{
public:
    virtual ~DisplayObjectBase();  // 00

    bool HasMatrix3D(bool a_checkParents);         // external: 0xd35f00
    void GetWorldMatrix(GMatrix2D* a_out) const;  // external: 0xd35960

    std::uint8_t       unk08[0x1C];  // 08
    std::int32_t       depth;        // 24
    std::uint8_t       unk28[0x8];   // 28
    DisplayObjectBase* parentClip;   // 30; a sprite in CommonLibSSE-NG, used here only as a display object
};
static_assert(offsetof(DisplayObjectBase, depth) == 0x24, "DisplayObjectBase::depth offset");
static_assert(offsetof(DisplayObjectBase, parentClip) == 0x30, "DisplayObjectBase::parentClip offset");

// Anything that a movie clip can hold. Partial view: thirdparty/scaleform/GFxCharacter.h declares the slots called
// here without results or arguments.
class GFxCharacter : public DisplayObjectBase
{
public:
    // The bits of displayFlags that this unit reads.
    static constexpr std::uint16_t kIsMask = 0x2;
    static constexpr std::uint16_t kNotDrawn = 0x100;

    virtual void          Unk_01();
    virtual void          Unk_02();
    virtual void          Unk_03();
    virtual bool          Unk_04();        // 04
    virtual std::uint32_t GetBlendMode();  // 05
    virtual void          Unk_06();
    virtual void          Unk_07();
    virtual void          Unk_08();
    virtual void          Unk_09();
    virtual void          Unk_0A();
    virtual void          Unk_0B();
    virtual void          Unk_0C();
    virtual void          Unk_0D();
    virtual void          Unk_0E();
    virtual void          Unk_0F();
    virtual void          Unk_10();
    virtual void          Unk_11();
    virtual void          Unk_12();
    virtual void          Unk_13();
    virtual void          Unk_14();
    virtual void          Unk_15();
    virtual void          Unk_16();
    virtual void          Unk_17();
    virtual void          Unk_18();
    virtual void          Unk_19();
    virtual void          Unk_1A();
    virtual void          Unk_1B();
    virtual void          Unk_1C();
    virtual void          Display(GFxDisplayContext& a_context);  // 1D
    virtual void          Unk_1E();
    virtual void          Unk_1F();
    virtual void          Unk_20();
    virtual void          Unk_21();
    virtual void          Unk_22();
    virtual void          Unk_23();
    virtual void          Unk_24();
    virtual void          Unk_25();
    virtual void          Unk_26();
    virtual void          Unk_27();
    virtual void          Unk_28();
    virtual void          Unk_29();
    virtual void          Unk_2A();
    virtual void          Unk_2B();
    virtual void          Unk_2C();
    virtual bool          Unk_2D();  // 2D

    // Whether the character only serves as a mask.
    bool IsMask() const { return (displayFlags & kIsMask) != 0; }

    std::uint8_t  unk38[0x5C];     // 38
    std::uint16_t clipDepth;       // 94
    std::uint16_t displayFlags;    // 96
};
static_assert(offsetof(GFxCharacter, clipDepth) == 0x94, "GFxCharacter::clipDepth offset");
static_assert(offsetof(GFxCharacter, displayFlags) == 0x96, "GFxCharacter::displayFlags offset");

// What drawing a movie carries along: the current transforms and the masks. Partial view. The merged
// unmapped/support/GFxDisplayContext_df09b0.h, _df09f0.h and _df0e00.h each hold what one function uses, and all
// define this class, so they cannot be included together. The fuller thirdparty/scaleform/GFxDisplayContext_def990.h
// does not serve either: the mask stack is among its unnamed bytes.
class GFxDisplayContext
{
public:
    void BeginClipLayer(GFxCharacter* a_character);  // external: 0xdf0e00
    void EndClipLayer();                             // external: 0xdf09b0

    // How many stacked masks are kept.
    static constexpr std::uint32_t kMaxClipObjects = 64;

    // The mask that was stacked last.
    GFxCharacter*& TopClipObject() { return clipObjects[maskStackSize - 1]; }

    // Takes the masks of closed clip layers out of the mask buffer again, the last one first. A mask is drawn with
    // the identity when its parent clip has a 3D transform or the world is 3D, else with that clip's world matrix.
    void EraseClosedMasks(GRenderer* a_renderer)
    {
        if (maskStackSize > clipDepth && maskDrawDepth == 0) {
            GMatrix2D* const savedMatrix = matrix;
            Cxform* const    savedCxform = cxform;
            maskDrawDepth = 1;
            do {
                if (maskStackSize <= kMaxClipObjects) {
                    DisplayObjectBase* const parentClip = TopClipObject()->parentClip;
                    GMatrix2D                localMatrix;
                    localMatrix.SetIdentity();
                    if (parentClip->HasMatrix3D(false) || has3DWorld) {
                        matrix = &g_identityMatrix20cce50;
                    } else {
                        parentClip->GetWorldMatrix(&localMatrix);
                        matrix = &localMatrix;
                    }
                    a_renderer->BeginSubmitMask(GRenderer::SubmitMaskMode::kDecrement);
                    TopClipObject()->Display(*this);
                    a_renderer->EndSubmitMask();
                    TopClipObject() = nullptr;
                }
                --maskStackSize;
            } while (maskStackSize > clipDepth);
            --maskDrawDepth;
            matrix = savedMatrix;
            cxform = savedCxform;
        }
    }

    Cxform*          cxform;           // 00
    GMatrix2D*       matrix;           // 08
    std::uint8_t     unk10[0x18];      // 10
    bool             has3DWorld;       // 28
    std::uint8_t     unk29[0x3F];      // 29
    GFxRenderConfig* renderConfig;     // 68
    std::uint8_t     unk70[0x78];      // 70
    std::uint32_t    maskDrawDepth;    // E8
    std::uint32_t    maskStackSize;    // EC
    std::uint32_t    clipDepth;        // F0
    std::uint32_t    unkF4;            // F4
    GFxCharacter*    clipObjects[kMaxClipObjects];  // F8
};
static_assert(offsetof(GFxDisplayContext, has3DWorld) == 0x28, "GFxDisplayContext::has3DWorld offset");
static_assert(offsetof(GFxDisplayContext, renderConfig) == 0x68, "GFxDisplayContext::renderConfig offset");
static_assert(offsetof(GFxDisplayContext, maskDrawDepth) == 0xE8, "GFxDisplayContext::maskDrawDepth offset");
static_assert(offsetof(GFxDisplayContext, clipObjects) == 0xF8, "GFxDisplayContext::clipObjects offset");

// The characters that a clip shows. Partial view.
class GFxDisplayList
{
public:
    // The recorded prototype lists more parameters; this function reads only the list and the context.
    void Display(GFxDisplayContext* a_context);  // compared: 0xd3a7d0

    GFxCharacter** entries;  // 00
    std::uint64_t  size;     // 08
};

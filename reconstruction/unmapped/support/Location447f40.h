// Source exposure: mixed (pinned image, community declarations, CrashLogger and Fallout 4 sibling code through BGSAIWorldLocationRefRadius_448940.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned image with the allocation helper from skyrim/ai/BGSAIWorldLocationRefRadius_448940.cpp (MIT) and AutoMemContext.h.
// BGSAIWorldLocationRefRadius::hRef, BGSAIWorldLocationRefRadius::fHeight, BGSAIWorldLocationRefRadius::fRadius, BGSAIWorldLocationRefRadius::fAngleTolerance, BGSAIWorldLocationRefRadius::bPreferSoftPathing, TESObjectREFR::IsFurniture, BGSAIWorldLocationRefRadius::Allocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names and allocation steps used in Location447f40, Reference447f40 and Allocate447f40 via BGSAIWorldLocationRefRadius_448940
// IBSTCreator, TESObjectREFR::CreateRefHandle, TESObjectREFR::objectReference, IBSTCreator::Create: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BGSAIWorldLocationRefRadius_448940
// IAIWorldLocation: CRASHLOGGER_PDB(59818@2026.10.24); through BGSAIWorldLocationRefRadius_448940
// Location447f40, Reference447f40, Allocate447f40, Handle447f40, ObjectRefHandlePtr, Clone, Max, kLocationContext: GUESS(low) STANDIN; based on the owner of the virtual and the call to the location factory
// g_refRadiusCreator31e7770, g_markerBase31df270, g_markerBase31df268, g_minLocationHeight20a0298, g_markerRadius209f9e0, g_markerAngleTolerance20a0e50, g_furnitureRadius209f9c8, g_furnitureAngleTolerance20a0e38, g_minLocationRadius20a0280, g_defaultAngleTolerance20a0e98, g_radiansPerDegree18121c8: GUESS(low); as in BGSAIWorldLocationRefRadius_448940
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1700 through BGSAIWorldLocationRefRadius_448940.cpp
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandle_2e7400.h"
#include "../../skyrim_shared/forms/TESForm_532c50.h"
#include "../../bscore/AutoMemContext.h"

class TESBoundObject;
class Reference447f40;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Reference447f40>>;

class Handle447f40 : public BSPointerHandle<Reference447f40>
{
public:
    Handle447f40() = default;
    // Assigning a handle changes only the slot and age.
    Handle447f40& operator=(const Handle447f40& a_other)
    {
        handle = a_other.handle;
        return *this;
    }

    // Copy the handle value without acquiring the object.
    Handle447f40(const Handle447f40& a_other) { handle = a_other.handle; }
};

class Reference447f40 : public TESForm, public BSHandleRefObject
{
public:
    Handle447f40 CreateRefHandle();  // 0x2f60c0
    bool IsFurniture() const;        // 0x2ffa40

    std::uint8_t unk30[0x10];
    TESBoundObject* objectReference;  // 40
};

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();
};

template <class T>
class IBSTCreator
{
public:
    virtual ~IBSTCreator();
    virtual T* Create();
};

extern IBSTCreator<IAIWorldLocation>* g_refRadiusCreator31e7770;  // data at 0x31e7770

// The base objects of the two kinds of markers.
extern TESBoundObject* g_markerBase31df270;  // data at 0x31df270
extern TESBoundObject* g_markerBase31df268;  // data at 0x31df268

extern float g_minLocationHeight20a0298;           // data at 0x20a0298
extern float g_markerRadius209f9e0;                // data at 0x209f9e0
extern float g_markerAngleTolerance20a0e50;        // data at 0x20a0e50, in degrees
extern float g_furnitureRadius209f9c8;             // data at 0x209f9c8
extern float g_furnitureAngleTolerance20a0e38;     // data at 0x20a0e38, in degrees
extern float g_minLocationRadius20a0280;           // data at 0x20a0280
extern float g_defaultAngleTolerance20a0e98;       // data at 0x20a0e98, in degrees
extern const float g_radiansPerDegree18121c8;      // data at 0x18121c8


// Partial layout of the reference location whose factory takes both radius and height.
class Location447f40 : public IAIWorldLocation
{
public:
    virtual Location447f40* Clone() const;  // 01

    Handle447f40 hRef;         // 08
    float fRadius;             // 0C
    float fHeight;             // 10
    float fAngleTolerance;     // 14
    bool bPreferSoftPathing;   // 18
};

// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image; the sources of the shared skin and scene headers).
// Code origin: community declarations; bodies written from the pinned listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSGeometry::~BSGeometry: from BSGeometry_efce40.cpp, where it releases the shared block before the member pointers
// BSGeometry::UpdateDownwardPass, BSGeometry::UpdateSelectedDownwardPass, BSGeometry::SetSelectiveUpdateFlags, BSGeometry::RegisterStreamables, BSGeometry::SaveBinary, BSGeometry::LoadBinary, BSGeometry::UpdateWorldBound, BSGeometry::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alphaFlags, alpha, lastRenderPassState, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// modelBound, alphaProperty, shaderProperty, skinInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinInstance, NiProperty, NiShadeProperty, NiAlphaProperty, BSShaderProperty, kSelectiveUpdate, kSelectiveUpdateTransforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Base-class calls and out-of-unit callees the compared code makes, declared only and bound by bind-hints.json: BaseUpdateDownwardPass, BaseUpdateSelectedDownwardPass, BaseSetSelectiveUpdateFlags, BaseRegisterStreamables, BaseSaveBinary, BaseLoadBinary,
// UpdateBoundFromFlags: GUESS(low)
// BSGeometryData110: GUESS(low); the object at +0x110, saved and loaded field by field
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiAVObject.h"
#include "NiSkinInstance.h"
class NiProperty : public NiObjectNET {};
class NiAlphaProperty : public NiProperty
{
public:
    std::uint16_t alphaFlags;  // 30
};
class NiShadeProperty : public NiProperty {};
class BSShaderProperty : public NiShadeProperty
{
public:
    float         alpha;                // 30
    std::int32_t  lastRenderPassState;  // 34
    std::uint64_t flags;                // 38
};
class NiStream;
class NiCloningProcess;

// BSGeometryData110::SaveBinaryFields, BSGeometryData110::LoadBinaryFields: GUESS(low); declared only
class BSGeometryData110
{
public:
    void SaveBinaryFields(NiStream& a_stream);
    void LoadBinaryFields(NiStream& a_stream);
    // StreamStep: GUESS(low); called three times by LoadBinary with the stream only, declared here
    static void StreamStep(NiStream& a_stream);
};

class BSGeometry : public NiAVObject
{
public:
    ~BSGeometry() override;
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // compared: 0xefc6e0
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // compared: 0xefc720
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // compared: 0xefc680
    virtual bool RegisterStreamables(NiStream& a_stream);  // compared: 0xefc380
    virtual void SaveBinary(NiStream& a_stream);  // compared: 0xefc400
    virtual void LoadBinary(NiStream& a_stream);  // compared: 0xefc150
    virtual void UpdateWorldBound();  // compared: 0xefc810
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // compared: 0xefc9f0

    void BaseUpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);
    void BaseUpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);
    void BaseSetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);
    bool BaseRegisterStreamables(NiStream& a_stream);
    void BaseSaveBinary(NiStream& a_stream);
    void BaseLoadBinary(NiStream& a_stream);
    void UpdateBoundFromFlags(NiUpdateData& a_data);

    // Bit position of the CommonLibSSE-NG kSelectiveUpdateController mask.
    static constexpr std::uint32_t selectiveUpdateControllerBit = 3;
    enum : std::uint32_t {
        kSelectiveUpdate = 1u << 1,
        kSelectiveUpdateTransforms = 1u << 2
    };

    NiBound modelBound;
    NiPointer<NiAlphaProperty> alphaProperty;
    NiPointer<BSShaderProperty> shaderProperty;
    NiPointer<NiSkinInstance> skinInstance;
    std::uint8_t unknown138[0x20];
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

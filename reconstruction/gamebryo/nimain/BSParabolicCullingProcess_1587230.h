// Source exposure: mixed (local binary analysis and published declarations; sibling sources).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// BSParabolicCullingProcess: EXE_RTTI
// BSCullingProcess, NiCamera, BSShaderAccumulator, backHemisphereAccumulator, lightCamera, NiPointer, _ptr: CRASHLOGGER_PDB(59818@2026.10.24)
// unrecovered301F8, unrecovered30208: GUESS(low) STANDIN
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSCullingProcess_fed6e0.h"
#include "NiRefObject.h"

struct NiCamera : NiRefObject
{
};

struct BSShaderAccumulator : NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

private:
    T* _ptr = nullptr;
};

struct BSParabolicCullingProcess : BSCullingProcess
{
    BSParabolicCullingProcess();
    ~BSParabolicCullingProcess() override;

    std::uint8_t unrecovered301F8[0x08];
    NiPointer<BSShaderAccumulator> backHemisphereAccumulator;
    std::uint8_t unrecovered30208[0x20];
    NiPointer<NiCamera> lightCamera;
};
static_assert(offsetof(BSParabolicCullingProcess, backHemisphereAccumulator) == 0x30200, "backHemisphereAccumulator offset");
static_assert(offsetof(BSParabolicCullingProcess, lightCamera) == 0x30228, "lightCamera offset");
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");

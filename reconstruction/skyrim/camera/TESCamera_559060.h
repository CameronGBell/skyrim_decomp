// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCamera, TESCamera::~TESCamera, ::rotationInput, ::translationInput, ::zoomInput, ::cameraRoot, ::currentState, ::enabled, ::pad31, ::pad32, ::pad34, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer::_ptr, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraStateRef559060::pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community TESCameraState member name
// NiRefObject::m_uiRefCount, NiRefObject::unknown0C, CameraStateRef559060::refCount, CameraStateRef559060::~CameraStateRef559060, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the releases are read from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f4.cpp:421 resembles BSTSmartPointer::~BSTSmartPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../gamebryo/niparticle/NiRefObject_18f470.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // the count is shared across threads; the last releaser owns deletion
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class NiNode : public NiRefObject
{
};

// CameraStateRef559060: GUESS(low) STANDIN; stands in for the community TESCameraState with only the
// virtual destructor and reference count the release uses. It is named apart from the shared
// TESCameraState.h model, whose reduced slot order differs.
class CameraStateRef559060
{
public:
    virtual ~CameraStateRef559060();  // 00

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class TESCamera
{
public:
    virtual ~TESCamera();

    float rotationInput[2];                        // 08
    float translationInput[3];                     // 10
    float zoomInput;                               // 1C
    NiPointer<NiNode> cameraRoot;                  // 20
    BSTSmartPointer<CameraStateRef559060> currentState;  // 28
    bool enabled;                                  // 30
    std::uint8_t pad31;                            // 31
    std::uint16_t pad32;                           // 32
    std::uint32_t pad34;                           // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

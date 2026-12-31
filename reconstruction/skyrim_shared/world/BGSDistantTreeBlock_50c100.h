// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; this project's own headers; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4.cpp:837
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_7_f4_mnipoint2-nipoint3copy-nipoint3.cpp:120 resembles NiAlphaProperty::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_0_f4.cpp:26 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiAlphaProperty, NiTexture, TESWorldSpace: EXE_RTTI
// alphaFlags, alphaThreshold, NiBinaryStream, BSResourceNiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn, stream, buffer, streamPos, lastError, BSTSmartPointer, BSResource, StreamBase, Stream, Location, ErrorCode, DecRef, flags, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b4b90.cpp:575 (the setters of NiAlphaProperty, adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31118 resembles NiAlphaProperty::SetAlphaBlending (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31119 resembles NiAlphaProperty::SetAlphaTesting (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31108 resembles NiAlphaProperty::SetBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GetOrCreateStream, SetAlphaBlending, SetAlphaTesting, SetTestMode, TestFunction, TEST_GREATER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDistantTreeBlock, AllocateStaticData, Function50b8b0, apWorld, g_treeLODAlphaProperty31f4e08, NiObject, NiProperty, AutoMemContext, MemoryManager, NiPointer, TESForm: from the included headers, labelled there
// g_distantTreeTexture: GUESS(low); as in the merged BSDistantTreeShader_1558fd0.h
// Function51cbc0, Function51cb90, Functionfd39a0, g_treeTexture31f4e00, g_staticDataLoaded31f4de8, kTreeContext, kDataFolderLength, EC_NONE, kRefCountStep, SetBit, a_enable, a_mask, a_mode, kTestModeMask, kTestModeShift, unkNN, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../forms/BGSDistantTreeBlock_50b2b0.h"
#include "declarations/TESForm.h"

// Partial view: the bases after TESForm and the members are left out.
class TESWorldSpace : public TESForm
{
};

class NiTexture : public NiObject
{
};

// How a geometry blends with what is behind it.
class NiAlphaProperty : public NiProperty
{
public:
    // Compares the threshold with an alpha value.
    enum TestFunction : std::uint16_t
    {
        TEST_GREATER = 4
    };

    NiAlphaProperty() : alphaFlags(0xEC), alphaThreshold(0) {}

    // Turns the mixing with what is behind on or off.
    void SetAlphaBlending(bool a_enable) { SetBit(a_enable, 0x1); }
    // Turns the test against the threshold on or off.
    void SetAlphaTesting(bool a_enable) { SetBit(a_enable, 0x200); }
    // Chooses which values pass the test.
    void SetTestMode(TestFunction a_mode) { alphaFlags = (alphaFlags & ~kTestModeMask) | (a_mode << kTestModeShift); }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32

private:
    static constexpr std::uint16_t kTestModeMask = 0x1C00;
    static constexpr std::uint16_t kTestModeShift = 10;

    void SetBit(bool a_enable, std::uint16_t a_mask)
    {
        if (a_enable) {
            alphaFlags |= a_mask;
        } else {
            alphaFlags &= ~a_mask;
        }
    }
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

namespace BSResource
{
    enum ErrorCode
    {
        EC_NONE = 0
    };

    // An open file. The upper bits of its flags count the references.
    class StreamBase
    {
    public:
        static constexpr std::uint32_t kRefCountStep = 0x1000;
        static constexpr std::uint32_t kRefCountMask = 0xFFFFF000;

        virtual ~StreamBase();  // 00

        // Gives one reference back and returns what is left, in the upper bits.
        std::uint32_t DecRef()
        {
            std::uint32_t seen = flags;
            std::uint32_t previous;
            std::uint32_t next;
            do {
                previous = seen;
                next = previous - kRefCountStep;
                // atomic: the flags are shared between threads
                seen = _InterlockedCompareExchange(reinterpret_cast<long*>(&flags), next, previous);
            } while (seen != previous);
            return next & kRefCountMask;
        }

        std::uint64_t unk08;  // 08
        std::uint32_t flags;  // 10
    };

    class Stream : public StreamBase
    {
    };

    class Location;
}

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    ~BSTSmartPointer() { Release(_ptr); }

private:
    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    T* _ptr;  // 00
};

namespace BSResource
{
    ErrorCode GetOrCreateStream(const char* a_name, BSTSmartPointer<Stream>& a_stream, bool a_writable, Location* a_location);  // callee at 0xeceac0
}

// Reads binary data from a file.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    void*         _readFn;              // 10
    void*         _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A binary stream over a resource that is open already.
class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    BSResourceNiBinaryStream(const BSTSmartPointer<BSResource::Stream>& a_stream, bool a_prefetchAll, bool a_useOwnBuffers);  // callee at 0xf012f0
    ~BSResourceNiBinaryStream() override;                                                                                     // callee at 0xf014c0

    BSTSmartPointer<BSResource::Stream> stream;     // 20
    void*                               buffer;     // 28
    std::uint32_t                       streamPos;  // 30
    std::uint32_t                       lastError;  // 34
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

void Function51cbc0(char* a_path, std::uint32_t a_size, const char* a_worldName);  // callee at 0x51cbc0, the path of the list of tree kinds
void Function51cb90(char* a_path, std::uint32_t a_size, const char* a_worldName);  // callee at 0x51cb90, the path of the shared tree texture

// callee at 0xfd39a0, loads a texture
std::int32_t Functionfd39a0(const char* a_path, NiPointer<NiTexture>& a_texture, bool a_demand, bool a_flag, std::uint32_t a_kind, bool a_flag2, bool a_flag3);

extern NiPointer<NiTexture>       g_treeTexture31f4e00;        // data at 0x31f4e00, the texture all distant trees share
extern NiTexture*                 g_distantTreeTexture;        // data at 0x3486718, the same texture for the shader
extern bool                       g_staticDataLoaded31f4de8;  // data at 0x31f4de8

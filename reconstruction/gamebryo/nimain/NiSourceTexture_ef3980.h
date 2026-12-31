// Source exposure: mixed (community declarations; CrashLogger PDB names and sizes; the pinned image listing; two Fallout 4 sibling bodies named below by the origin check after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSourceTexture, NiTexture, NiObject, NiRefObject, FormatPrefs, BSResource, StreamBase, Stream, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// formatPrefs, name, prev, next, unk40, rendererTexture, pixelLayout, alphaFormat, mipMapped, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSourceTexture::NiSourceTexture: named as in the merged gamebryo/nimain/NiSourceTexture.cpp
// MemoryManager: from bscore/MemoryManager.h, labelled there
// NiSourceTexture::CreateFromFile, external, ddxFile, unk50, unk51, unk54, unk56, unk0C, StreamBase::unk08, kRefCountStep: GUESS(low)
// StreamBase::flags, IncRef, DecRef, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, the bodies here are our own and DecRef answers whether the last reference went
// TextureManager331d7c0, TextureManager331d7c0::AddTexture, g_textureManager331d7c0, kDdxExtension1a49100, NiTexture::Slot02 to NiTexture::Slot19: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_4_f4.cpp:96 (similar body: StreamBase::DecRef, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_e_o2.cpp:719 (similar body: BSTSmartPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: none known. The origin check reports StreamBase::DecRef as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_4_f4.cpp:96 and BSTSmartPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_e_o2.cpp:719 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included bscore/BSFixedString.h, which names another source for it
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bscore/BSFixedString.h"

namespace BSResource
{
    // A resource stream; the bits above the low twelve of its flags count the references.
    class StreamBase
    {
    public:
        static constexpr std::uint32_t kRefCountStep = 0x1000;
        static constexpr std::uint32_t kRefCountMask = 0xFFFFF000;

        virtual ~StreamBase();  // 00

        // Adds one reference; other threads change the flags too, so the add retries until it lands.
        void IncRef()
        {
            std::uint32_t seen = flags;
            std::uint32_t expected;
            do {
                expected = seen;
                // atomic: other threads change the flags too
                seen = static_cast<std::uint32_t>(_InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&flags), static_cast<long>(expected + kRefCountStep), static_cast<long>(expected)));
            } while (seen != expected);
        }

        // Drops one reference and tells whether it was the last one.
        bool DecRef()
        {
            std::uint32_t seen = flags;
            std::uint32_t expected;
            std::uint32_t wanted;
            do {
                expected = seen;
                wanted = expected - kRefCountStep;
                // atomic: other threads change the flags too
                seen = static_cast<std::uint32_t>(_InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&flags), static_cast<long>(wanted), static_cast<long>(expected)));
            } while (seen != expected);
            return (wanted & kRefCountMask) == 0;
        }

        // 08
        std::uint64_t unk08;
        // 10
        std::uint32_t flags;
    };

    class Stream : public StreamBase
    {
    };
}

// Holds one reference to a stream.
template <class T>
class BSTSmartPointer
{
public:
    // Takes the other reference first, then lets the old object go.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* incoming = a_other._ptr;
        if (incoming != _ptr) {
            T* old = _ptr;
            if (incoming) {
                incoming->IncRef();
            }
            _ptr = incoming;
            if (old && old->DecRef()) {
                delete old;
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // 08
    // volatile: changed only through the interlocked intrinsics, as NiRefObject::_refCount in CommonLibSSE-NG
    volatile long _refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

struct FormatPrefs
{
    std::uint32_t pixelLayout;  // 00
    std::uint32_t alphaFormat;  // 04
    std::uint32_t mipMapped;    // 08
};
static_assert(sizeof(FormatPrefs) == 0x0C, "three format choices");

class NiTexture : public NiObject
{
public:
    // 10
    FormatPrefs formatPrefs;
    // 1C
    std::uint32_t unk1C;
    // 20
    BSFixedString name;
    // 28
    std::uint64_t unk28;
    // 30
    NiTexture* prev;
    // 38
    NiTexture* next;
};

class NiSourceTexture;

// The renderer-side owner of every texture; slot 0x1A takes a texture that was just made.
class TextureManager331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void AddTexture(NiSourceTexture* a_texture);  // 1A
};

extern TextureManager331d7c0* g_textureManager331d7c0;  // data at 0x331d7c0
extern const char kDdxExtension1a49100[];               // data at 0x1a49100, the extension of console texture files

class NiSourceTexture : public NiTexture
{
public:
    // Comes from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSourceTexture();  // callee at 0xef3c00
    ~NiSourceTexture();

    // Makes a texture for a file or a stream and hands it to the texture manager.
    static NiSourceTexture* CreateFromFile(
        const BSTSmartPointer<BSResource::Stream>& a_stream,
        const char* a_fileName,
        const FormatPrefs& a_prefs,
        bool a_external,
        bool a_ddxFile);  // compared: 0xef3980

    // 40
    BSTSmartPointer<BSResource::Stream> unk40;
    // 48
    void* rendererTexture;
    // 50
    std::uint8_t unk50 : 3;
    std::uint8_t external : 1;
    std::uint8_t unk54 : 1;
    std::uint8_t ddxFile : 1;
    std::uint8_t unk56 : 2;
    // 51
    std::uint8_t unk51[0x7];
};
static_assert(offsetof(NiSourceTexture, unk40) == 0x40, "stream offset");
static_assert(offsetof(NiSourceTexture, unk51) == 0x51, "flag byte offset");
static_assert(sizeof(NiSourceTexture) == 0x58, "source texture size");

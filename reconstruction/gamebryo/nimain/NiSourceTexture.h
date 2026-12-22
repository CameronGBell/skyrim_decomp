// Code origin: hand-written class layouts and declarations adapted from the CommonLibSSE-NG headers named below; compared bodies are written from the local listing.
// Source exposure: mixed (community declarations; bases, sizes and slots are community hypotheses; sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiSourceTexture, NiTexture and their slots 02, 25-2A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiObject (self-contained stand-ins of the community classes): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTexture, FormatPrefs, BSFixedString and all data members: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture::NiSourceTexture, NiTexture::NiTexture, AddTextureToList: SYMBOLS(tesv-2013-map)
// NiTextureFormatPrefs: GUESS(low) STANDIN
// TextureFlags: GUESS(low); the flags bitfield at 0x50, bit positions observed in the pinned image listing.
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;
class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiTriStrips;
class BSTriShape;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSDynamicTriShape;
class NiGeometry;
class NiTriBasedGeom;
class NiTriShape;
class NiParticles;
class BSLines;
class bhkNiCollisionObject;
class bhkBlendCollisionObject;
class bhkAttachmentCollisionObject;
class bhkRigidBody;
class bhkLimitedHingeConstraint;
class NiCloningProcess;
class NiStream;
class NiObjectGroup;
class NiControllerManager;
class BSResourceStream;
class BSGraphicsTexture;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct NiTextureFormatPrefs
{
    NiTextureFormatPrefs() : pixelLayout(6), alphaFormat(3), mipMapped(2) {}

    std::uint32_t pixelLayout;  // 00
    std::uint32_t alphaFormat;  // 04
    std::uint32_t mipMapped;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiTextureFormatPrefs) == 0x10, "FormatPrefs size");

struct BSFixedString
{
    BSFixedString() : data(nullptr) {}

    const char* data;  // 00
};

// TextureListCriticalSection, g_textureListLock, g_textureListHead, g_textureListTail, TexturePointer, isStatic, isDirect, isPersistent: GUESS(low)
// Texture list globals (shared by every unit that links textures); declared here, defined by the image.
class NiTexture;
struct TextureListCriticalSection;
extern TextureListCriticalSection g_textureListLock;
extern NiTexture* g_textureListHead;
extern NiTexture* g_textureListTail;

// TextureLookupState, g_textureLookupState: STANDIN GUESS(low); names invented.
struct TextureLookupState;
extern TextureLookupState g_textureLookupState;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(TextureListCriticalSection* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(TextureListCriticalSection* a_cs);

class NiTexture : public NiObject
{
public:
    // Inlined into NiSourceTexture::NiSourceTexture (0xef3c00); no separate target.
    NiTexture() : unk28(0xFFFFFF) { AddTextureToList(); }
    const NiRTTI* GetRTTI() const override;  // 02
    virtual std::uint64_t Unk_25(void);  // 25 (result type is a low-confidence guess)
    virtual std::uint64_t Unk_26(void);  // 26 (result type is a low-confidence guess)
    virtual void Unk_27(void);  // 27
    virtual void Unk_28(void);  // 28
    virtual void Unk_29(void);  // 29
    virtual void Unk_2A(void);  // 2A

    // Inlined into NiSourceTexture::NiSourceTexture (0xef3c00); no separate target.
    void AddTextureToList()
    {
        EnterCriticalSection(&g_textureListLock);
        if (!g_textureListHead) {
            g_textureListHead = this;
        }
        if (g_textureListTail) {
            g_textureListTail->next = this;
            prev = g_textureListTail;
        } else {
            prev = nullptr;
        }
        g_textureListTail = this;
        next = nullptr;
        LeaveCriticalSection(&g_textureListLock);
    }

    NiTextureFormatPrefs formatPrefs;  // 10
    BSFixedString name;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    NiTexture* prev;  // 30
    NiTexture* next;  // 38
};
static_assert(sizeof(NiTexture) == 0x40, "NiTexture size");

template <class T>
class TexturePointer
{
public:
    TexturePointer() : ptr(nullptr) {}

    T* ptr;
};

class NiSourceTexture : public NiTexture
{
public:
    struct TextureFlags
    {
        std::uint8_t isStatic : 1;
        std::uint8_t isDirect : 1;
        std::uint8_t isPersistent : 1;
        std::uint8_t unk3 : 1;
        std::uint8_t unk4 : 1;
        std::uint8_t unk5 : 1;
        std::uint8_t unk6 : 2;
    };

    NiSourceTexture();
    ~NiSourceTexture() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    std::uint64_t Unk_25() override;  // compared: 0xef3500  // slot 25
    std::uint64_t Unk_26() override;  // compared: 0xef3520  // slot 26
    void Unk_27(void) override;  // 27
    void Unk_28(void) override;  // 28
    void Unk_29(void) override;  // 29
    void Unk_2A(void) override;  // 2A

    TexturePointer<BSResourceStream> unk40;  // 40
    BSGraphicsTexture* rendererTexture;  // 48
    TextureFlags flags;  // 50
    std::uint8_t unknown51;  // 51
    std::uint16_t unknown52;  // 52
    std::uint32_t unknown54;  // 54
};
static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture size");
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "NiSourceTexture members");

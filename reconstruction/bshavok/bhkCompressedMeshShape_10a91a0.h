// Source exposure: mixed (community declarations and one community body; CrashLogger community PDB names; the pinned image listing).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkCompressedMeshShape, bhkCompressedMeshShape::SaveBinary, bhkCompressedMeshShape::data, bhkCompressedMeshShapeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCompressedMeshShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); bhkCompressedMeshShape::SaveBinary_140E005B0
// bhkShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); bhkShape::SaveBinary_140DDC8B0
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::serializable, bhkShape, bhkShape::materialID, bhkShape::filterInfo, bhkShapeCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiStream::Load1, Load2, Load3, Save1, Save2, Save3, Unk_07, RegisterFixedString, RegisterSaveObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiStream::ChangeObject, GetLinkIDFromObject, SaveLinkID, oStr, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, NiBinaryStream::binary_write, NiBinaryStream::write, _absoluteCurrentPos, _readFn, _writeFn, ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld, ahkpWorld, bhkWorld, hkVector4, hkpCompressedMeshShape, hkpCompressedMeshShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCompressedMeshShape::unk120: GUESS(low); a vector the save reads just past the community class size
// NiStream::unk08, hkpCompressedMeshShape::unk10, hkpCompressedMeshShape::unk44, hkReferencedObject::unk0C, NiBinaryStream::unk0C: GUESS(low)
// Unk_2B/Unk_2F parameters are guessed from call sites; base chain between hkReferencedObject and hkpCompressedMeshShape is omitted as unk10.
// Adapted bodies: NiBinaryStream::binary_write (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:32, MIT, no assert) and NiBinaryStream::write (include/RE/N/NiBinaryStream.h:83, MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

class BSFixedString;
class bhkWorld;
class hkpWorld;
class ahkpWorld;

struct hkVector4
{
    float quad[4];  // 00
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpCompressedMeshShape : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x30];  // 010
    float radius;              // 040
    std::uint8_t unk44[0xDC];  // 044
    hkVector4 unk120;          // 120
};
static_assert(offsetof(hkpCompressedMeshShape, radius) == 0x40, "hkpCompressedMeshShape::radius offset");
static_assert(offsetof(hkpCompressedMeshShape, unk120) == 0x120, "hkpCompressedMeshShape::unk120 offset");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    std::uint32_t binary_write(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    template <class CharT>
    bool write(const CharT* a_str, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(CharT);
        std::uint32_t toWrite = a_count * size;
        std::uint32_t bytesWritten = binary_write(a_str, toWrite, &size);
        return bytesWritten == toWrite;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    virtual ~NiStream();  // 00

    virtual bool Load1(NiBinaryStream* a_stream);                          // 01
    virtual bool Load2(char* a_buffer, std::uint64_t a_len);               // 02
    virtual bool Load3(const char* a_path);                                // 03
    virtual bool Save1(NiBinaryStream* a_stream);                          // 04
    virtual bool Save2(char*& a_path, std::uint64_t& a_len);               // 05
    virtual bool Save3(const char* a_path);                                // 06
    virtual void Unk_07();                                                 // 07
    virtual bool RegisterFixedString(const BSFixedString& a_fixedString);  // 08
    virtual bool RegisterSaveObject(NiObject* a_object);                   // 09
    virtual bool ChangeObject(NiObject* a_object);                         // 0A
    virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object);   // 0B
    virtual void SaveLinkID(const NiObject* a_object);                     // 0C

    std::uint8_t unk08[0x298];  // 008
    NiBinaryStream* oStr;       // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

class bhkCompressedMeshShapeData : public NiObject
{
};

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetWorld1();                   // 27
    virtual ahkpWorld* GetWorld2();                  // 28
    virtual void MoveToWorld(bhkWorld* a_world);     // 29
    virtual void RemoveFromCurrentWorld();           // 2A
    virtual void Unk_2B(bool a_arg1);                // 2B
    virtual void Unk_2C();                           // 2C
    virtual void Unk_2D();                           // 2D
    virtual void Unk_2E();                           // 2E
    virtual void Unk_2F(bool* a_arg1);               // 2F

    bhkSerializable* serializable;  // 18
};

class bhkShape : public bhkSerializable
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B; external

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};

class bhkShapeCollection : public bhkShape
{
};

class bhkCompressedMeshShape : public bhkShapeCollection
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B; compared: 0x10a91a0

    NiPointer<bhkCompressedMeshShapeData> data;  // 28
};
static_assert(offsetof(bhkCompressedMeshShape, data) == 0x28, "bhkCompressedMeshShape::data offset");
static_assert(sizeof(bhkCompressedMeshShape) == 0x30, "bhkCompressedMeshShape size");

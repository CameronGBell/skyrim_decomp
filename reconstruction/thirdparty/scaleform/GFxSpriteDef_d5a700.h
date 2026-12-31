// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the adapted body below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxCharacterDef, GFxTimelineDef, GFxTimelineIODef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource::~GFxResource, GFxResource::GetKey, GFxResource::GetResourceTypeCode, GFxResource::GetResourceReport: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAtomicInt::value, GArrayLH::GArrayLH, GFxResource::_refCount, GFxResource::_lib, GFxResourceLibBase, GFxResourceID, GFxCharacterDef::resourceId, GFxMovieDataDef, GArrayLH, GArrayLH::data, GFxResourceID::GFxResourceID, ExecuteTagList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSpriteDef::movieData, GFxSpriteDef::frameLabels, GFxSpriteDef::frameCount, GFxSpriteDef::frameLoading, GFxSpriteDef::frames, GFxSpriteDef::unk50, GFxSpriteDef::buttonState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSpriteDef, GFxSpriteDef::GFxSpriteDef: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResource::GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAtomicInt, GStringHash, GFxResourceKey, GFxResourceReport, GASExecuteTag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAtomicInt::GAtomicInt, GAtomicInt::Increment, GStringHash::GStringHash, GFxResourceID::kInvalid, GFxResourceID::value, GStringHash::table, GArrayLH::size, GArrayLH::capacity: GUESS(low)
// Adapted bodies: GFxResource::GFxResource follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResource.cpp (MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GASExecuteTag;
class GFxMovieDataDef;
class GFxResourceKey;
class GFxResourceLibBase;
class GFxResourceReport;

template <class T>
class GAtomicInt
{
public:
    explicit GAtomicInt(T a_value) : value(a_value) {}

    // Adds one as a single atomic step.
    void Increment() { _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&value), 1); }

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GAtomicValueBase::value volatile; the count is shared across loading threads
    volatile T value;  // 00
};

class GFxResource
{
public:
    // A new resource starts with one reference, held by its creator.
    GFxResource() : _refCount(1), _lib(nullptr) {}

    virtual ~GFxResource();  // 00
    virtual GFxResourceKey GetKey();  // 01
    virtual std::uint32_t GetResourceTypeCode() const;  // 02
    virtual GFxResourceReport* GetResourceReport();  // 03

    GAtomicInt<std::int32_t> _refCount;  // 08
    GFxResourceLibBase* _lib;            // 10
};
static_assert(0x18 == sizeof(GFxResource), "the resource base is 0x18 bytes");

class GFxResourceID
{
public:
    // The id of a definition that has not been given one yet.
    static constexpr std::uint32_t kInvalid = 0x40000;

    GFxResourceID() : value(kInvalid) {}

    std::uint32_t value;
};

class GFxCharacterDef : public GFxResource
{
public:
    GFxResourceID resourceId;  // 18
};

class GFxTimelineDef : public GFxCharacterDef
{
public:
    struct ExecuteTagList
    {
        GASExecuteTag** data;  // 00
        std::uint32_t size;    // 08
    };
};

class GFxTimelineIODef : public GFxTimelineDef
{
};
static_assert(0x20 == sizeof(GFxTimelineIODef), "the timeline base is 0x20 bytes");

template <class T>
class GStringHash
{
public:
    GStringHash() : table(nullptr) {}

    void* table;  // 00
};

template <class T>
class GArrayLH
{
public:
    GArrayLH() : data(nullptr), size(0), capacity(0) {}

    T* data;               // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

class GFxSpriteDef : public GFxTimelineIODef
{
public:
    explicit GFxSpriteDef(GFxMovieDataDef* a_movieData);  // compared: 0xd5a700

    ~GFxSpriteDef() override;  // 00

    GFxMovieDataDef* movieData;             // 20
    GStringHash<std::int32_t> frameLabels;  // 28
    std::int32_t frameCount;                // 30
    std::int32_t frameLoading;              // 34
    GArrayLH<ExecuteTagList> frames;        // 38
    void* unk50;                            // 50
    std::uint8_t buttonState;               // 58
};
static_assert(0x60 == sizeof(GFxSpriteDef), "the sprite definition is 0x60 bytes");
static_assert(0x38 == offsetof(GFxSpriteDef, frames), "the frame list is at 0x38");
static_assert(0x58 == offsetof(GFxSpriteDef, buttonState), "the button state is at 0x58");

// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AttachMovie, CreateEmptyMovieClip: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot, GFxMovieRoot::timeline, GFxResource, GFxSprite, GFxASCharacter, Cxform, GMatrix2D, GMatrix2D::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in GFxCharacter.h
// GFxCharacterHandle: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// namePath: GUESS(low); as in GFxCharacter.h
// GetCharacterHandle, IsScriptable, displayFlags, handle, GetEnvironment, ASValueToGFxValue, GFxValueToASValue: GUESS(low); as in GFxCharacter.h and GFxMovieRoot_cf4800.h
// ObjectInterface_cf3ba0, GFxResourceId, PlaceInfo, PlaceFilters, CreateInfo, BoundResource, ResourceBinding, TextArgument, SpriteLog, DisplayList: GUESS(low) STANDIN; the layout of PlaceInfo is that of GFxPlaceObject_d47580.h
// AddDisplayObject: CRASHLOGGER_PDB(59818@2026.10.24)
// FindExportedResource_d47d20, CreateHandle_d31c90, GetTopDepth_d3ae20, GetVersion_d35710, Print_cf67a0, SetState08, GetMovieDef17, GetTypeCode, Release_d07fb0, ToScriptCharacter, PickDepth, IsSprite: GUESS(low)
// g_identityCxform20cd868, g_identityMatrix20cce50, g_noSuchSymbol1a23730, g_notASprite1a23778, g_badDepth1a237b8: GUESS(low)
// InvokeAlias, InvokeAlias_d4adb0, FindInvokeAlias_d50f80, Invoke_d62f20, invokeAliases: GUESS(low)
// All other members, constants and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GFxValue_9911b0.h"
#include "GPtr_df3430.h"
#include "GRefCountNTSImpl.h"

// A color change: a factor and an added amount for each channel.
struct Cxform
{
    float matrix[4][2];  // 00
};
static_assert(sizeof(Cxform) == 0x20, "Cxform size");

// Two rows of three values.
class GMatrix2D
{
public:
    GMatrix2D(const GMatrix2D& a_source)
    {
        data[0][0] = a_source.data[0][0];
        data[0][1] = a_source.data[0][1];
        data[0][2] = a_source.data[0][2];
        data[1][0] = a_source.data[1][0];
        data[1][1] = a_source.data[1][1];
        data[1][2] = a_source.data[1][2];
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

extern const Cxform    g_identityCxform20cd868;  // data at 0x20cd868
extern const GMatrix2D g_identityMatrix20cce50;  // data at 0x20cce50

extern const char g_noSuchSymbol1a23730[];  // the message about a symbol that the movie does not export
extern const char g_notASprite1a23778[];    // the message about a symbol that is no movie clip
extern const char g_badDepth1a237b8[];      // the message about a depth out of range

// The number of a character in its movie file.
struct GFxResourceId
{
    static constexpr std::uint32_t kEmptyMovieClip = 0x10001;

    explicit GFxResourceId(std::uint32_t a_id) : id(a_id) {}
    GFxResourceId(const GFxResourceId& a_source) : id(a_source.id) {}

    std::uint32_t id;  // 00
};

// A resource of a movie file.
class GFxResource
{
public:
    static constexpr std::uint32_t kSpriteBit = 0x8000;

    virtual ~GFxResource();
    virtual void          Slot01();
    virtual std::uint32_t GetTypeCode() const;  // 02

    void Release_d07fb0();
    void Release() { Release_d07fb0(); }

    std::uint64_t unk08[2];  // 08
    GFxResourceId id;        // 18
};
static_assert(offsetof(GFxResource, id) == 0x18, "GFxResource::id offset");

// Where a resource was found.
struct ResourceBinding
{
    std::uint64_t unk00[9];  // 00
    void*         movieDef;  // 48
};
static_assert(offsetof(ResourceBinding, movieDef) == 0x48, "ResourceBinding::movieDef offset");

// A resource together with its place.
struct BoundResource
{
    BoundResource() : binding(nullptr) {}

    GPtr<GFxResource> resource;  // 00
    ResourceBinding*  binding;   // 08
};

// What a new character is made from.
struct CreateInfo
{
    GFxResource* definition;  // 00
    void*        movieDef;    // 08
};

// The filters of a placed character; the list comes from the global heap.
struct PlaceFilters
{
    PlaceFilters() : data(nullptr), size(0), capacity(0) {}
    ~PlaceFilters() { g_globalHeap3275ae0->Free(data); }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// How a character is put on the stage.
struct PlaceInfo
{
    static constexpr std::uint8_t kHasCxform = 4;
    static constexpr std::uint8_t kHasMatrix = 8;

    // The first depth of the characters that scripts place, and the last one.
    static constexpr std::int32_t  kFirstScriptDepth = 0x4000;
    static constexpr std::uint32_t kLastDepth = 0x7EFFFFFD;

    PlaceInfo(GFxResourceId a_id, std::int32_t a_depth, const Cxform& a_cxform, const GMatrix2D& a_matrix) :
        cxform(a_cxform), matrix(a_matrix), ratio(0.0f), id(0)
    {
        clipDepth = 0;
        blendMode = 0;
        flags = kHasCxform | kHasMatrix;
        depth = a_depth;
        id = a_id;
    }

    bool HasValidDepth() const { return depth <= kLastDepth; }

    PlaceFilters  filters;    // 00
    Cxform        cxform;     // 18
    GMatrix2D     matrix;     // 38
    float         ratio;      // 50
    std::uint32_t depth;      // 54
    GFxResourceId id;         // 58
    std::uint16_t clipDepth;  // 5C
    std::uint8_t  blendMode;  // 5E
    std::uint8_t  flags;      // 5F
};
static_assert(sizeof(PlaceInfo) == 0x60, "PlaceInfo size");

// Passes messages on to the log of the movie.
struct SpriteLog
{
    void Print_cf67a0(const char* a_format, ...);

    std::uint64_t unk00;  // 00
};

// Keeps the name and the path of a character.
struct GFxCharacterHandle
{
    std::uint64_t  unk00[3];  // 00
    GASStringNode* namePath;  // 18
};
static_assert(offsetof(GFxCharacterHandle, namePath) == 0x18, "GFxCharacterHandle::namePath offset");

class GFxASCharacter;

// Anything that a movie clip can hold. Partial view.
class GFxCharacter : public GRefCountNTSImpl
{
public:
    static constexpr std::uint32_t kScriptableBit = 7;  // the number of the bit in displayFlags

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void SetState08(std::int32_t a_state);  // 08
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
    virtual void* GetMovieDef17();  // 17
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C

    bool IsScriptable() const { return (displayFlags >> kScriptableBit) & 1; }

    // The character as one that scripts can reach, or null.
    GFxASCharacter* ToScriptCharacter() { return IsScriptable() ? reinterpret_cast<GFxASCharacter*>(this) : nullptr; }

    std::uint64_t unk10;         // 10
    SpriteLog     log;           // 18
    std::uint64_t unk20[14];     // 20
    std::uint32_t unk90;         // 90
    std::uint16_t unk94;         // 94
    std::uint16_t displayFlags;  // 96
};
static_assert(offsetof(GFxCharacter, log) == 0x18, "GFxCharacter::log offset");
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    bool IsSprite() const { return GetObjectType() == kObjectType_Character; }

    GFxCharacterHandle* CreateHandle_d31c90();
    GFxCharacterHandle* GetCharacterHandle() { return handle ? handle : CreateHandle_d31c90(); }
    std::uint32_t       GetVersion_d35710() const;

    // Looks a function up by its name or path and calls it with arguments that are on the stack already (callee at 0xd62f20).
    bool Invoke_d62f20(const char* a_methodName, GASValue* a_result, std::uint32_t a_argCount);

    std::uint64_t       unkB0[4];  // B0
    GFxCharacterHandle* handle;    // D0
};
static_assert(offsetof(GFxASCharacter, handle) == 0xD0, "GFxASCharacter::handle offset");

// The characters on the stage of a movie clip.
struct DisplayList
{
    std::int32_t GetTopDepth_d3ae20() const;
};

// A movie clip. Partial view.
class GFxSprite : public GFxASCharacter
{
public:
    // Puts a character on the stage of the clip (callee at 0xd5b9b0).
    GFxCharacter* AddDisplayObject(const PlaceInfo& a_info, const ASConstString& a_name, void* a_eventHandlers, const GASObjectInterface* a_initObject,
        std::int32_t a_createFrame, std::uint32_t a_flags, const CreateInfo* a_createInfo, GFxCharacter* a_original);

    // The depth for a new character: a negative one asks for the place above everything that scripts have placed.
    std::int32_t PickDepth(std::int32_t a_depth) const
    {
        if (a_depth < 0) {
            a_depth = displayList.GetTopDepth_d3ae20() - PlaceInfo::kFirstScriptDepth + 1;
            if (a_depth < 0) {
                a_depth = 0;
            }
        }
        return a_depth;
    }

    std::uint64_t unkD8[10];    // D8
    DisplayList   displayList;  // 128
};
static_assert(offsetof(GFxSprite, displayList) == 0x128, "GFxSprite::displayList offset");

// A text that is copied for one call.
class TextArgument : public GString
{
public:
    explicit TextArgument(const char* a_text);  // callee at 0xcfc860
};

// A script function that the game can call by a name of its own.
struct InvokeAlias
{
    CollectedPtr<GASObject> thisObject;     // 00
    GFxCharacterHandle*     thisCharacter;  // 08
    BoundFunction           function;       // 10
};

// The top of a movie. Partial view.
class GFxMovieRoot
{
public:
    GASEnvironment* GetEnvironment() const { return timeline->GetEnvironment(); }

    void GFxValueToASValue(const GFxValue& a_value, GASValue* a_result);                                       // callee at 0xcf4ee0
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;  // callee at 0xcf3700

    // Looks an exported resource up by its name, first in a_movieDef.
    bool FindExportedResource_d47d20(void* a_movieDef, BoundResource* a_result, const TextArgument& a_name);

    // Calls the function that a_methodName stands for: one that the game was given an alias for, or else one that is looked
    // up from a_character. False when nothing could be called.
    bool InvokeAlias_d4adb0(GFxASCharacter* a_character, const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_argCount);  // compared: 0xd4adb0

    InvokeAlias* FindInvokeAlias_d50f80(const char* a_methodName);

    std::uint64_t unk0000[11];    // 0000
    GFxSprite*    timeline;       // 0058
    std::uint64_t unk0060[1166];  // 0060
    void*         invokeAliases;  // 24D0
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");
static_assert(offsetof(GFxMovieRoot, invokeAliases) == 0x24D0, "GFxMovieRoot::invokeAliases offset");

// The object interface of the script values, with the functions compared here.
class ObjectInterface_cf3ba0 : public GFxValue::ObjectInterface
{
public:
    // Puts a copy of an exported movie clip on the stage of the clip that a_data stands for.
    bool AttachMovie(void* a_data, GFxValue* a_movieClip, const char* a_symbolName, const char* a_instanceName, std::int32_t a_depth, const GFxValue* a_initArgs);  // compared: 0xcf3ba0
    // Does the same with an empty clip.
    bool CreateEmptyMovieClip(void* a_data, GFxValue* a_movieClip, const char* a_instanceName, std::int32_t a_depth);  // compared: 0xcf4380
};

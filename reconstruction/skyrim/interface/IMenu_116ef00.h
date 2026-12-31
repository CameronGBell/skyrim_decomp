// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// IMenu, IMenu::menuFlags, IMenu::inputContext, IMenu::uiMovie, IMenu::depthPriority, IMenu::fxDelegate, FxDelegateHandler, FxDelegate, GPtr, GPtr::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovie, GFxMovie::IsAvailable, GFxMovieView, a_pathToVar, GFxValue, GFxValue::ObjectInterface, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::ValueType, ValueType::kBoolean, ValueType::kNumber, GFxValue::SetNumber, GFxValue::SetBoolean, ValueUnion, ValueUnion::number, ValueUnion::boolean, ValueUnion::obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::cursorMenu, BSFixedString, UI, UI::IsMenuOpen, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, IUIMessageData, BSInputDeviceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView::InvokeNoReturn, GFxValue::ObjectInterface::ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// BSInputDeviceManager::Functioncf97b0: GUESS(low); as the merged unit bsinput/BSInputDeviceManager_cf97b0.h names it
// g_inputDeviceManager3204b30, g_ui219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low); the names other merged units give these globals
// IMenu::Function116ef00, IMenu::RefreshCursor116ef00, IMenu::kCursorContext116ef00, g_setPlatformMethod1a9a238, IMenu::MenuFlag, MenuFlag::kUsesCursor, MenuFlag::kUpdateUsesCursor: GUESS(low); the flag values are those of NG's IMenu flags, whose enum body was not read
// UI_MESSAGE_TYPE::kUpdate, UI_MESSAGE_TYPE::kShow, UI_MESSAGE_TYPE::kHide, a_args, a_count, a_menuName, a_type, a_data, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, the enum values are the ones this function passes
// a_movie, a_gamepad, a_number, a_boolean, a_name, a_object, FxDelegateHandler::unk08, IMenu::unk19, IMenu::unk1A, IMenu::unk24, GFxValue::unk0C, InterfaceStrings::unk000, InterfaceStrings::unk0C0, GFxMovie::Slot01 to GFxMovie::Slot09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

// The names of the game's menus; only the cursor menu's is used here.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xB8];  // 000
    BSFixedString cursorMenu;    // 0B8
    std::uint8_t  unk0C0[0x8];   // 0C0
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");

class IUIMessageData;

// The message kinds this function sends.
enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3
};

// The queue of messages to menus; only its method is used here.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // external: 0x1b47f0
};

// The menu manager; only its method is used here.
class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // external: 0x1169530
};

// The input devices; only its method is used here.
class BSInputDeviceManager
{
public:
    bool Functioncf97b0();  // external: 0xcf97b0; guess: whether a gamepad is in use
};

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern UI*                   g_ui219e5c0;                  // data at 0x219e5c0
extern UIMessageQueue*       g_uiMessageQueue21a05c0;      // data at 0x21a05c0
extern InterfaceStrings*     g_interfaceStrings21a05c8;    // data at 0x21a05c8
extern const char            g_setPlatformMethod1a9a238[]; // rva: 0x1a9a238

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // external: 0xcf6890
    };

    enum class ValueType : std::uint32_t
    {
        kBoolean = 2,
        kNumber = 3
    };

    union ValueUnion
    {
        void*  obj;
        double number;
        bool   boolean;
    };

    static constexpr std::uint32_t kManagedShift = 6;

    GFxValue();   // external: 0x575550
    ~GFxValue();  // external: 0x575960

    // Whether the value refers to an object of the movie.
    bool IsManaged() const { return ((static_cast<std::uint32_t>(_type) >> kManagedShift) & 1) != 0; }

    // Gives a managed object back and forgets it.
    void ReleaseManaged()
    {
        _objectInterface->ObjectRelease(this, _value.obj);
        _objectInterface = nullptr;
    }

    // Becomes a number.
    void SetNumber(double a_number)
    {
        if (IsManaged()) {
            ReleaseManaged();
        }
        _type = ValueType::kNumber;
        _value.number = a_number;
    }

    // Becomes a truth value.
    void SetBoolean(bool a_boolean)
    {
        if (IsManaged()) {
            ReleaseManaged();
        }
        _type = ValueType::kBoolean;
        _value.boolean = a_boolean;
    }

    // 00
    ObjectInterface* _objectInterface;
    // 08
    ValueType        _type;
    std::uint32_t    unk0C;
    // 10
    ValueUnion       _value;
};
static_assert(sizeof(GFxValue) == 0x18, "script value size");

class GFxMovie
{
public:
    virtual ~GFxMovie();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // slot 0x0A
    virtual bool IsAvailable(const char* a_pathToVar) const;
};

class GFxMovieView : public GFxMovie
{
public:
    void InvokeNoReturn(const char* a_name, const GFxValue* a_args, std::uint32_t a_count);  // external: 0xd00380
};

template <class T>
class GPtr
{
public:
    T* _ptr;  // 00
};

class FxDelegate;

// The base of what answers calls from a movie; its counting base stands here as the count.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "delegate handler size");

// The base of every menu; the slots after the destructor are not used here.
class IMenu : public FxDelegateHandler
{
public:
    enum MenuFlag : std::uint32_t
    {
        kUsesCursor = 1 << 2,
        kUpdateUsesCursor = 1 << 10
    };

    // guess: the input context in which the menu never shows the cursor
    static constexpr std::uint32_t kCursorContext116ef00 = 0xF;

    ~IMenu() override;  // 00

    void Function116ef00(GFxMovieView* a_movie);  // compared: 0x116ef00

    // Whether the menu shows the cursor with this input device.
    bool RefreshCursor116ef00(bool a_gamepad) const { return !a_gamepad && inputContext != kCursorContext116ef00; }

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19;          // 19
    std::uint16_t      unk1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    FxDelegate*        fxDelegate;     // 28
};
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

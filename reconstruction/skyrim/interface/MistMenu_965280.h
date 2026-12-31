// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu: EXE_RTTI; the class whose vftable at offset 0x48 holds the compared function
// MistMenu::ProcessThumbstick, MistMenu::ProcessMouseMove, MistMenu::ProcessButton, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MistMenu.h overrides them; CrashLogger lists the compared slots under the base class MenuEventHandler
// MistMenu::RotateLoadScreenModel: CRASHLOGGER_PDB(59818@2026.10.24)
// MistMenu::ZoomCamera, a_change, a_angle, fieldOfView: GUESS(low); the method as in the merged unit skyrim/interface/MistMenu_966890.h
// IMenu, SimpleAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first two bases of RE/M/MistMenu.h, reduced to their sizes
// NiColor, NiColor::red, NiColor::green, NiColor::blue, MistMenu::ambientColors, MistMenu::PostDisplay, IMenu::Accept, IMenu::PostCreate, IMenu::ProcessMessage, IMenu::AdvanceMovie, IMenu::PostDisplay, IMenu::PreDisplay, IMenu::RefreshPlatform, CallbackProcessor, UIMessage, a_processor, a_message, a_interval, a_currentTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MistMenu::cameraFOV, MistMenu::unk137, MistMenu::unk138, MistMenu::leftButtonHeldDown, MistMenu::rightButtonHeldDown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThumbstickEvent, ThumbstickEvent::InputType, kLeftThumbstick, kRightThumbstick, ThumbstickEvent::IsLeft, ThumbstickEvent::IsRight, ThumbstickEvent::xValue, ThumbstickEvent::yValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/ThumbstickEvent.h
// MouseMoveEvent, MouseMoveEvent::mouseInputX, MouseMoveEvent::mouseInputY: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MouseMoveEvent.h
// Setting, INISettingCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SettingT: STANDIN GUESS(low); declared as in the merged unit skyrim/interface/MistMenu_966890.h
// UI3DSceneManager, UI3DSceneManager::SetCameraFOV, a_fov: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Setting::~Setting, Setting::SettingValue, Setting::SettingValue::b, Setting::SettingValue::f, Setting::settingValue, Setting::settingName: GUESS(low)
// g_uiSceneManager3230a00, g_mistFovLowSetting20bb7a0, g_mistFovHighSetting20bb7b8: GUESS(low); the globals as the merged unit skyrim/interface/MistMenu_966890.h names them
// g_mistStickRotateSetting20bb548, g_mistStickZoomSetting20bb5c0, g_mistMouseRotateSetting20bb518, g_mistMouseZoomSetting20bb5a8: GUESS(low); INI settings that scale the input
// g_menuFrameSeconds325842c: GUESS(low); the factor that scales every input step, presumably the frame time
// UI3DSceneManager::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu::~IMenu, SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder, IMenu::unk08, SimpleAnimationGraphManagerHolder::unk08, MistMenu::unkA0, MistMenu::unk104, IMenu::Slot03, a_arg1, a_arg2, a_arg3, Setting::SettingValue::i, MistMenu::unk13C: GUESS(low)
// rotateStep, zoomStep: GUESS(low)
// InputEvent, IDEvent, IDEvent::idCode, ButtonEvent, MenuEventHandler: from the header of the controls unit QuickSaveLoadHandler_961dd0, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../controls/QuickSaveLoadHandler_961dd0.h"

class ThumbstickEvent : public IDEvent
{
public:
    enum InputType : std::uint32_t
    {
        kLeftThumbstick = 0x0B,
        kRightThumbstick = 0x0C
    };

    // True when the left stick moved.
    bool IsLeft() const { return idCode == kLeftThumbstick; }

    // True when the right stick moved.
    bool IsRight() const { return idCode == kRightThumbstick; }

    float xValue;  // 28
    float yValue;  // 2C
};
static_assert(offsetof(ThumbstickEvent, xValue) == 0x28, "ThumbstickEvent::xValue offset");

class MouseMoveEvent : public IDEvent
{
public:
    std::int32_t mouseInputX;  // 28
    std::int32_t mouseInputY;  // 2C
};
static_assert(offsetof(MouseMoveEvent, mouseInputX) == 0x28, "MouseMoveEvent::mouseInputX offset");

class Setting
{
public:
    virtual ~Setting();  // 00

    union SettingValue
    {
        bool         b;
        std::int32_t i;
        float        f;
    };

    SettingValue settingValue;  // 08
    const char*  settingName;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class CallbackProcessor;
class INISettingCollection;
class UIMessage;

template <class Collection>
class SettingT : public Setting
{
};

class UI3DSceneManager
{
public:
    void SetCameraFOV(float a_fov);                                      // compared callee: 0x98b1d0
    void Render(std::int32_t a_arg1, void* a_arg2, bool a_arg3);  // callee at 0x9899c0
};

extern UI3DSceneManager* g_uiSceneManager3230a00;
// The open bounds of the mist camera's field of view.
extern SettingT<INISettingCollection> g_mistFovLowSetting20bb7a0;
extern SettingT<INISettingCollection> g_mistFovHighSetting20bb7b8;

extern SettingT<INISettingCollection> g_mistStickRotateSetting20bb548;
extern SettingT<INISettingCollection> g_mistStickZoomSetting20bb5c0;
extern SettingT<INISettingCollection> g_mistMouseRotateSetting20bb518;
extern SettingT<INISettingCollection> g_mistMouseZoomSetting20bb5a8;

extern float g_menuFrameSeconds325842c;

// A colour; starts out black.
struct NiColor
{
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

class IMenu
{
public:
    virtual ~IMenu();                                                    // 00
    virtual void          Accept(CallbackProcessor* a_processor);            // 01
    virtual void          PostCreate();                                      // 02
    virtual void          Slot03();                                          // 03
    virtual std::uint32_t ProcessMessage(UIMessage& a_message);              // 04
    virtual void          AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void          PostDisplay();                                     // 06
    virtual void          PreDisplay();                                      // 07
    virtual void          RefreshPlatform();                                 // 08

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    void PostDisplay() override;                                // 06; compared: 0x965180
    bool CanProcess(InputEvent* a_event) override;              // 01
    bool ProcessThumbstick(ThumbstickEvent* a_event) override;  // 05
    bool ProcessMouseMove(MouseMoveEvent* a_event) override;    // 06
    bool ProcessButton(ButtonEvent* a_event) override;          // 07

    void RotateLoadScreenModel(float a_angle);  // compared callee: 0x9666f0

    // Applies a field-of-view change when the result stays strictly inside the configured bounds.
    void ZoomCamera(float a_change)
    {
        const float fieldOfView = a_change + cameraFOV;
        if (fieldOfView > g_mistFovLowSetting20bb7a0.settingValue.f && fieldOfView < g_mistFovHighSetting20bb7b8.settingValue.f) {
            g_uiSceneManager3230a00->SetCameraFOV(fieldOfView);
            cameraFOV = fieldOfView;
        }
    }

    NiColor       ambientColors[6];     // 058
    std::uint8_t  unkA0[0x60];          // 0A0
    float         cameraFOV;            // 100
    std::uint8_t  unk104[0x33];         // 104
    bool          unk137;               // 137
    std::uint8_t  unk138[0x2];          // 138
    bool          leftButtonHeldDown;   // 13A
    bool          rightButtonHeldDown;  // 13B
    std::uint32_t unk13C;               // 13C
};
static_assert(offsetof(MistMenu, cameraFOV) == 0x100, "MistMenu::cameraFOV offset");
static_assert(offsetof(MistMenu, leftButtonHeldDown) == 0x13A, "MistMenu::leftButtonHeldDown offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");

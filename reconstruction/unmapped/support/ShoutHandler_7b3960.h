// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ShoutHandler, ShoutHandler::ProcessButton, BSFixedString::Copy, PlayerCharacter::singleton: CRASHLOGGER_PDB(59818@2026.10.24)
// ShoutFixedString, ShoutButtonEvent, ShoutMagicCaster, ShoutPlayerCharacter, ShoutSpellForm, g_shoutPlayer, GetUserEvent, IsDown, IsPressed, IsHeld, IsUp, CheckShoutReady, GetEquippedPower, TryStartShout, GetCurrentShout, GetMagicCaster, ReleaseCast, unk00, unk08, value28, heldDownSecs2C, handled10, held11, unk12, userEvent18, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ShoutFixedString
{
    void Copy(const ShoutFixedString& a_other);

    const char* data;
};
static_assert(sizeof(ShoutFixedString) == 0x8, "ShoutFixedString size");

class ShoutButtonEvent
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual const ShoutFixedString& GetUserEvent() const;

    bool IsPressed() const { return value28 != 0.0f; }
    bool IsDown() const { return value28 != 0.0f && heldDownSecs2C == 0.0f; }
    bool IsHeld() const { return value28 != 0.0f && heldDownSecs2C >= 0.0f; }
    bool IsUp() const { return value28 == 0.0f && heldDownSecs2C >= 0.0f; }

    std::uint8_t unk08[0x20];
    float value28;
    float heldDownSecs2C;
};
static_assert(offsetof(ShoutButtonEvent, value28) == 0x28, "ShoutButtonEvent::value28 offset");
static_assert(offsetof(ShoutButtonEvent, heldDownSecs2C) == 0x2C, "ShoutButtonEvent::heldDownSecs2C offset");

class ShoutSpellForm;

class ShoutMagicCaster
{
public:
    void ReleaseCast(ShoutSpellForm* a_spell, std::uint32_t a_arg2, std::uint32_t a_arg3, bool a_arg4);
};

class ShoutPlayerCharacter
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Vfunc10();
    virtual void Vfunc18();
    virtual void Vfunc20();
    virtual void Vfunc28();
    virtual void Vfunc30();
    virtual void Vfunc38();
    virtual void Vfunc40();
    virtual void Vfunc48();
    virtual void Vfunc50();
    virtual void Vfunc58();
    virtual void Vfunc60();
    virtual void Vfunc68();
    virtual void Vfunc70();
    virtual void Vfunc78();
    virtual void Vfunc80();
    virtual void Vfunc88();
    virtual void Vfunc90();
    virtual void Vfunc98();
    virtual void VfuncA0();
    virtual void VfuncA8();
    virtual void VfuncB0();
    virtual void VfuncB8();
    virtual void VfuncC0();
    virtual void VfuncC8();
    virtual void VfuncD0();
    virtual void VfuncD8();
    virtual void VfuncE0();
    virtual void VfuncE8();
    virtual void VfuncF0();
    virtual void VfuncF8();
    virtual void Vfunc100();
    virtual void Vfunc108();
    virtual void Vfunc110();
    virtual void Vfunc118();
    virtual void Vfunc120();
    virtual void Vfunc128();
    virtual void Vfunc130();
    virtual void Vfunc138();
    virtual void Vfunc140();
    virtual void Vfunc148();
    virtual void Vfunc150();
    virtual void Vfunc158();
    virtual void Vfunc160();
    virtual void Vfunc168();
    virtual void Vfunc170();
    virtual void Vfunc178();
    virtual void Vfunc180();
    virtual void Vfunc188();
    virtual void Vfunc190();
    virtual void Vfunc198();
    virtual void Vfunc1A0();
    virtual void Vfunc1A8();
    virtual void Vfunc1B0();
    virtual void Vfunc1B8();
    virtual void Vfunc1C0();
    virtual void Vfunc1C8();
    virtual void Vfunc1D0();
    virtual void Vfunc1D8();
    virtual void Vfunc1E0();
    virtual void Vfunc1E8();
    virtual void Vfunc1F0();
    virtual void Vfunc1F8();
    virtual void Vfunc200();
    virtual void Vfunc208();
    virtual void Vfunc210();
    virtual void Vfunc218();
    virtual void Vfunc220();
    virtual void Vfunc228();
    virtual void Vfunc230();
    virtual void Vfunc238();
    virtual void Vfunc240();
    virtual void Vfunc248();
    virtual void Vfunc250();
    virtual void Vfunc258();
    virtual void Vfunc260();
    virtual void Vfunc268();
    virtual void Vfunc270();
    virtual void Vfunc278();
    virtual void Vfunc280();
    virtual void Vfunc288();
    virtual void Vfunc290();
    virtual void Vfunc298();
    virtual void Vfunc2A0();
    virtual void Vfunc2A8();
    virtual void Vfunc2B0();
    virtual void Vfunc2B8();
    virtual void Vfunc2C0();
    virtual void Vfunc2C8();
    virtual void Vfunc2D0();
    virtual void Vfunc2D8();
    virtual ShoutMagicCaster* GetMagicCaster(std::uint32_t a_source);

    std::int32_t CheckShoutReady();
    ShoutSpellForm* GetEquippedPower();
    bool TryStartShout(ShoutSpellForm* a_spell);
    ShoutSpellForm* GetCurrentShout();
};

extern ShoutPlayerCharacter* g_shoutPlayer;

class ShoutHandler
{
public:
    virtual ~ShoutHandler();
    virtual void ProcessButton(ShoutButtonEvent* a_event, void* a_data);

    std::uint8_t unk08[0x8];
    bool handled10;
    bool held11;
    std::uint8_t unk12[0x6];
    ShoutFixedString userEvent18;
};
static_assert(offsetof(ShoutHandler, handled10) == 0x10, "ShoutHandler::handled10 offset");
static_assert(offsetof(ShoutHandler, held11) == 0x11, "ShoutHandler::held11 offset");
static_assert(offsetof(ShoutHandler, userEvent18) == 0x18, "ShoutHandler::userEvent18 offset");
static_assert(sizeof(ShoutHandler) == 0x20, "ShoutHandler size");

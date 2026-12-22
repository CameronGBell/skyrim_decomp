// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuEventHandler, MenuEventHandler::CanProcess_1408C0B80: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuEventHandlerInterface, MenuEventHandlerInterface::CanProcess_1408C0B80, MenuEventHandlerBase, MenuEventHandlerLease, MenuEventHandlerRegistry, MenuEventHandlerInput, MenuEventHandlerActions, MenuEventHandlerAction, key, operator==, HasAction, Release, owner, Acquire, Action, actions, g_menuEventHandlerRegistry, g_menuEventHandlerActions, MenuEventHandlerBlocked, menuStorage: GUESS(low)
#pragma once

struct MenuEventHandlerAction
{
    const void* key;
    bool operator==(const MenuEventHandlerAction& other) const { return key == other.key; }
};

class MenuEventHandlerInput
{
public:
    virtual ~MenuEventHandlerInput();
    virtual bool HasAction() const;
    virtual const MenuEventHandlerAction& Action() const;
};

class MenuEventHandlerInterface
{
public:
    virtual ~MenuEventHandlerInterface();
    virtual bool CanProcess_1408C0B80(MenuEventHandlerInput* event) = 0;
};

struct MenuEventHandlerBase
{
    virtual ~MenuEventHandlerBase();
    void Release();
    unsigned char menuStorage[0x28];
};

class MenuEventHandler : public MenuEventHandlerBase, public MenuEventHandlerInterface
{
public:
    bool CanProcess_1408C0B80(MenuEventHandlerInput* event) override;
};

struct MenuEventHandlerLease
{
    MenuEventHandler* owner;
    MenuEventHandlerLease() : owner(nullptr) {}
    ~MenuEventHandlerLease()
    {
        if (owner) {
            owner->Release();
        }
    }
};

struct MenuEventHandlerRegistry
{
    void Acquire(MenuEventHandlerLease& lease, unsigned slot);
};

struct MenuEventHandlerActions
{
    MenuEventHandlerAction actions[98];
};

extern MenuEventHandlerRegistry* g_menuEventHandlerRegistry;
extern MenuEventHandlerActions* g_menuEventHandlerActions;
extern bool MenuEventHandlerBlocked(unsigned context);

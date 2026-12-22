// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ModManagerMenu, ModManagerMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// ModManagerMenuCheckName, ModManagerMenuInvokeName, ModManagerMenuSession, ModManagerMenuState, ModManagerMenuEvents, ModManagerMenuFlags, ModManagerMenuManager, ModManagerMenuSettings, ModManagerMenuFactory, ModManagerMenuContext, ModManagerMenuHeap, ModManagerMenuUpdate, ModManagerMenuRemove, ModManagerMenuTest, ModManagerMenuReset, ModManagerMenuClear, ModManagerMenuResume, ModManagerMenuMake, ModManagerMenuApply, ModManagerMenuMovie, ModManagerMenuMovieMethods, ModManagerMenuSessionView, ModManagerMenuSessionMethods, ModManagerMenuHeapView, ModManagerMenuHeapMethods, ModManagerMenuContextView, ModManagerMenuBase, ModManagerMenuInput, ModManagerMenuRef, ModManagerMenuHandler, ModManagerMenuBase::~ModManagerMenuBase, ModManagerMenuInput::~ModManagerMenuInput, ModManagerMenuRef::~ModManagerMenuRef, ModManagerMenuHandler::~ModManagerMenuHandler, ModManagerMenu::~ModManagerMenu, ModManagerMenu::operator delete, methods, unknown00, unknown08, unknown18, unknown50, unused, reserved, check, invoke, close, freeBlock, movie, target: GUESS(low)
#pragma once

struct ModManagerMenuMovie;
struct ModManagerMenuMovieMethods
{
    void* unused[10];
    bool (*check)(ModManagerMenuMovie*, const char*);
    void* reserved[12];
    void (*invoke)(ModManagerMenuMovie*, const char*, void*, void*, unsigned);
};
struct ModManagerMenuMovie { ModManagerMenuMovieMethods* methods; };

struct ModManagerMenuSessionView;
struct ModManagerMenuSessionMethods
{
    void* unused[69];
    void (*close)(ModManagerMenuSessionView*);
};
struct ModManagerMenuSessionView { ModManagerMenuSessionMethods* methods; };

struct ModManagerMenuHeapView;
struct ModManagerMenuHeapMethods
{
    void* unused[12];
    void (*freeBlock)(ModManagerMenuHeapView*, void*);
};
struct ModManagerMenuHeapView { ModManagerMenuHeapMethods* methods; };

struct ModManagerMenuContextView
{
    unsigned char unknown00[0xd0];
    unsigned char target;
};

extern "C" {
    extern const char ModManagerMenuCheckName[];
    extern const char ModManagerMenuInvokeName[];
    extern ModManagerMenuSessionView* ModManagerMenuSession;
    extern void* ModManagerMenuState;
    extern void* ModManagerMenuEvents;
    extern unsigned ModManagerMenuFlags;
    extern void* ModManagerMenuManager;
    extern float* ModManagerMenuSettings;
    extern void* ModManagerMenuFactory;
    extern ModManagerMenuContextView* ModManagerMenuContext;
    extern ModManagerMenuHeapView* ModManagerMenuHeap;
}

void ModManagerMenuUpdate(void*, bool);
void ModManagerMenuRemove(void*, void*);
bool ModManagerMenuTest(void*, unsigned);
void ModManagerMenuReset();
void ModManagerMenuClear(void*, unsigned);
void ModManagerMenuResume(void*);
void* ModManagerMenuMake(void*, int, int, float, float, float, int);
void ModManagerMenuApply(void*, void*);

struct ModManagerMenuBase
{
    virtual ~ModManagerMenuBase();
    unsigned char unknown08[8];
    ModManagerMenuMovie* movie;
    unsigned char unknown18[0x18];
};

struct ModManagerMenuInput
{
    virtual ~ModManagerMenuInput();
    unsigned char unknown08[8];
};

struct ModManagerMenuRef
{
    virtual ~ModManagerMenuRef();
    unsigned char unknown08[8];
};

struct ModManagerMenuHandler : ModManagerMenuRef
{
    ~ModManagerMenuHandler() override;
};

inline ModManagerMenuHandler::~ModManagerMenuHandler() = default;
inline ModManagerMenuInput::~ModManagerMenuInput() = default;

class ModManagerMenu : public ModManagerMenuBase, public ModManagerMenuInput, public ModManagerMenuHandler
{
public:
    ~ModManagerMenu() override;

    static inline void operator delete(void* block)
    {
        ModManagerMenuHeap->methods->freeBlock(ModManagerMenuHeap, block);
    }

private:
    unsigned char unknown50[8];
};
static_assert(sizeof(ModManagerMenu) == 0x58, "Menu size");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSWin32SystemUtility, BSWin32SystemUtility::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32UtilityBase, BSWin32UtilityHandler, BSWin32UtilityCallback, BSWin32UtilityResult, BSWin32UtilityRegister, BSWin32UtilityOverlay, BSWin32UtilityServer, BSWin32UtilityClient, g_bsWin32UtilityPath, table, state, flags, id, owner, invoke, adjustment, callback, handle, overlay, server, client, result, unknown, active, user, length, session, ready, g_bsWin32UtilityTable, g_bsWin32UtilityOverlayTable, g_bsWin32UtilityServerTable, g_bsWin32UtilityClientTable, g_bsWin32UtilityResultTable, BSWin32UtilityDispatch, BSWin32UtilityHandlerBase: GUESS(low)
#pragma once

class BSWin32SystemUtility;

struct BSWin32UtilityBase
{
    BSWin32UtilityBase();
    const void* table;
    char state[0x120];
};

struct BSWin32UtilityCallback
{
    void (*invoke)(BSWin32SystemUtility*, void*);
    int adjustment;
};

struct BSWin32UtilityHandler;
extern void (*BSWin32UtilityRegister)(BSWin32UtilityHandler*, int);

struct BSWin32UtilityHandlerBase
{
    const void* table;
    unsigned char flags;
    int id;
    BSWin32UtilityHandlerBase() : flags(0), id(0) {}
};

struct BSWin32UtilityHandler : BSWin32UtilityHandlerBase
{
    BSWin32SystemUtility* owner;
    BSWin32UtilityCallback callback;

    BSWin32UtilityHandler(const void* table, BSWin32SystemUtility* owner, BSWin32UtilityCallback callback, int id)
    {
        this->table = table;
        this->owner = owner;
        this->callback = callback;
        BSWin32UtilityRegister(this, id);
    }
};

extern const void* const g_bsWin32UtilityResultTable[];
struct BSWin32UtilityResult
{
    const void* table;
    unsigned char flags;
    int id;
    unsigned long long handle;
    BSWin32SystemUtility* owner;
    BSWin32UtilityCallback callback;

    BSWin32UtilityResult()
        : table(g_bsWin32UtilityResultTable), flags(0), handle(0), owner(nullptr),
          callback(BSWin32UtilityCallback{ nullptr, 0 })
    {
        id = 154;
    }
};

extern const void* const g_bsWin32UtilityTable[];
extern const void* const g_bsWin32UtilityOverlayTable[];
extern const void* const g_bsWin32UtilityServerTable[];
extern const void* const g_bsWin32UtilityClientTable[];
extern char g_bsWin32UtilityPath[260];
extern void BSWin32UtilityOverlay(BSWin32SystemUtility*, void*);
extern void BSWin32UtilityServer(BSWin32SystemUtility*, void*);
extern void BSWin32UtilityClient(BSWin32SystemUtility*, void*);

struct BSWin32UtilityDispatch : BSWin32UtilityBase
{
    BSWin32UtilityDispatch() { table = g_bsWin32UtilityTable; }
};

class BSWin32SystemUtility : public BSWin32UtilityDispatch
{
public:
    BSWin32SystemUtility();

    BSWin32UtilityHandler overlay;
    BSWin32UtilityHandler server;
    BSWin32UtilityHandler client;
    BSWin32UtilityResult result;
    char unknown[0x18];
    bool active;
    char* user;
    unsigned length;
    void* session;
    bool ready;
};
static_assert(sizeof(BSWin32SystemUtility) == 0x210, "Utility layout");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BarterMenu, BarterMenu::Ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BarterMenuContext, BarterMenuContext::BarterMenuContext, BarterMenuContext::~BarterMenuContext, BarterMenuMemory_tls_0x768, BarterMenuHeap, BarterMenuHeapOps, BarterMenuMovie, BarterMenuMovieOps, BarterMenuValue, BarterMenuValue::BarterMenuValue, BarterMenuValue::~BarterMenuValue, BarterMenuBase, BarterMenuBase::BarterMenuBase, BarterMenuBase::~BarterMenuBase, BarterMenuState, BarterMenuState::BarterMenuState, BarterMenuState::~BarterMenuState, BarterMenuEntries, BarterMenuEntries::BarterMenuEntries, BarterMenuEntries::~BarterMenuEntries, BarterMenuWidgets, BarterMenuWidgets::~BarterMenuWidgets, BarterMenu::BarterMenu, BarterMenu::~BarterMenu, BarterMenuRelease, BarterMenuQuery, BarterMenuLoad, BarterMenuNotify, BarterMenuBlur, g_barterMenuHeap, g_barterMenuMovieName, g_barterMenuRootName, g_barterMenuProperty, g_barterMenuEvent, g_barterMenuManager, g_barterMenuBlur, saved, ops, requestMemory, resolve, unknown00, unknown08, unknown19, unknown24, data, owner, type, payload, movie, paused, flags, mode, left, right, selection, root, source, destination, pending, active, state, entries, context, count, ready, BarterMenuIsManaged, BarterMenu::operator new, BarterMenu::operator delete: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned BarterMenuMemory_tls_0x768;

struct BarterMenuContext
{
    unsigned saved;
    inline BarterMenuContext() : saved(BarterMenuMemory_tls_0x768)
    {
        BarterMenuMemory_tls_0x768 = 0x46;
    }
    inline ~BarterMenuContext()
    {
        BarterMenuMemory_tls_0x768 = saved;
    }
};

struct BarterMenuHeap;
struct BarterMenuHeapOps
{
    void* unknown00[10];
    void* (*requestMemory)(BarterMenuHeap*, std::size_t, unsigned);
};

struct BarterMenuHeap
{
    BarterMenuHeapOps* ops;
};

struct BarterMenuValue;
void BarterMenuRelease(void*, BarterMenuValue*, void*);
bool BarterMenuQuery(void*, void*, const char*, BarterMenuValue*, bool);

struct BarterMenuValue
{
    void* owner;
    unsigned type;
    void* payload;

    inline BarterMenuValue() : owner(nullptr), type(0) {}

    inline bool BarterMenuIsManaged() const
    {
        return (type & 0x40) != 0;
    }

    inline ~BarterMenuValue()
    {
// NOTE: Only managed values carry a live payload.
        if (BarterMenuIsManaged()) {
            BarterMenuRelease(owner, this, payload);
        }
    }
};

struct BarterMenuMovie;
struct BarterMenuMovieOps
{
    void* unknown00[17];
    bool (*resolve)(BarterMenuMovie*, BarterMenuValue*, const char*);
};

struct BarterMenuMovie
{
    BarterMenuMovieOps* ops;
};

struct BarterMenuBase
{
    BarterMenuBase();
    virtual ~BarterMenuBase();

    void* unknown08;
    BarterMenuMovie* movie;
    bool paused;
    unsigned char unknown19[3];
    unsigned flags;
    unsigned mode;
    unsigned char unknown24[12];
};

struct BarterMenuState
{
    BarterMenuState();
    ~BarterMenuState();
    void* data[2];
};

struct BarterMenuEntries
{
    BarterMenuEntries();
    ~BarterMenuEntries();
    void* data;
};

struct BarterMenuWidgets
{
    BarterMenuState state;
    BarterMenuEntries entries;
    ~BarterMenuWidgets();
};

extern BarterMenuHeap* g_barterMenuHeap;
extern const char g_barterMenuMovieName[];
extern const char g_barterMenuRootName[];
extern const char g_barterMenuProperty[];
extern const char g_barterMenuEvent[];
extern void* g_barterMenuManager;
extern void* g_barterMenuBlur;

void BarterMenuLoad(void*, BarterMenuBase*, BarterMenuMovie**, const char*, unsigned, float);
void BarterMenuNotify(const char*);
void BarterMenuBlur(void*);

class BarterMenu : public BarterMenuBase
{
public:
    static BarterMenu* Ctor();
    ~BarterMenu() override;

    static inline void* operator new(std::size_t size)
    {
        return g_barterMenuHeap->ops->requestMemory(g_barterMenuHeap, size, 0);
    }

    static void operator delete(void* memory);

    inline BarterMenu() : left(nullptr), right(nullptr), selection(nullptr),
        source(nullptr), destination(nullptr), pending(nullptr), active(false),
        context(nullptr), count(0), ready(false)
    {
        flags = 0xA489;
        BarterMenuLoad(g_barterMenuManager, this, &movie, g_barterMenuMovieName, 2, 0.0f);
        mode = 3;
        paused = false;
        BarterMenuValue result;
// NOTE: A successful lookup supplies the root payload for the query.
        if (movie->ops->resolve(movie, &root, g_barterMenuRootName) &&
            BarterMenuQuery(root.owner, root.payload, g_barterMenuProperty, &result, (root.type & 0x8F) == 8)) {
            ready = true;
        }
        BarterMenuNotify(g_barterMenuEvent);
        BarterMenuBlur(g_barterMenuBlur);
    }

    void* left;
    void* right;
    void* selection;
    BarterMenuValue root;
    void* source;
    void* destination;
    void* pending;
    bool active;
    BarterMenuWidgets state;
    void* context;
    unsigned count;
    bool ready;
};
static_assert(sizeof(BarterMenu) == 0xA8, "Barter menu size");

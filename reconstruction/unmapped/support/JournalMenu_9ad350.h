// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// JournalMenu, JournalMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// JournalMenuPanel, table, slots, Close, ~JournalMenuPanel, Slot1, Slot2, JournalMenuMovie, JournalMenuMovieTable, Release, JournalMenuDelegate, Remove, JournalMenuBase, ~JournalMenuBase, prefix, flags, unknown20, delegate, JournalMenuInput, ~JournalMenuInput, unknown08, JournalMenuSink, ~JournalMenuSink, JournalMenuSystem, events, JournalMenuHeap, JournalMenuHeapTable, Free, g_journalMenuHeap, g_journalMenuManager, g_journalMenuInput, g_journalMenuBlur, g_journalMenuEvent, JournalMenuSetOpen, JournalMenuSend, JournalMenuDetach, JournalMenuGetSystem, JournalMenuUnregister, JournalMenuUnblur, JournalMenuFirstPanel, ~JournalMenuFirstPanel, JournalMenuLastPanel, ~JournalMenuLastPanel, JournalMenuMiddlePanel, ~JournalMenuMiddlePanel, movie, JournalMenuMovieRef, ~JournalMenuMovieRef, view, JournalMenuRef, ~JournalMenuRef, unknown10, first, middle, last, ~JournalMenu, operator delete: GUESS(low)
#pragma once

#include <cstddef>

struct JournalMenuRef
{
    virtual ~JournalMenuRef();
    unsigned char unknown08[8];
};

struct JournalMenuPanel : JournalMenuRef
{
    virtual ~JournalMenuPanel() override;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Close();
};

inline JournalMenuPanel::~JournalMenuPanel() = default;

struct JournalMenuMovie;
struct JournalMenuMovieTable
{
    void* slots[69];
    void (*Release)(JournalMenuMovie*);
};

struct JournalMenuMovie
{
    JournalMenuMovieTable* table;
};

struct JournalMenuDelegate
{
    void Remove(JournalMenuPanel*);
};

struct JournalMenuBase
{
    virtual ~JournalMenuBase();
    unsigned char prefix[0x14];
    unsigned flags;
    unsigned char unknown20[8];
    JournalMenuDelegate* delegate;
};

struct JournalMenuInput
{
    virtual ~JournalMenuInput();
    unsigned char unknown08[8];
};

struct JournalMenuSink
{
    virtual ~JournalMenuSink();
};

inline JournalMenuInput::~JournalMenuInput() = default;
inline JournalMenuSink::~JournalMenuSink() = default;

struct JournalMenuSystem
{
    void* prefix;
    void* events;
};

struct JournalMenuHeap;
struct JournalMenuHeapTable
{
    void* slots[12];
    void (*Free)(JournalMenuHeap*, void*);
};

struct JournalMenuHeap
{
    JournalMenuHeapTable* table;
};

extern JournalMenuHeap* g_journalMenuHeap;
extern void* g_journalMenuManager;
extern void* g_journalMenuInput;
extern void* g_journalMenuBlur;
extern const char g_journalMenuEvent[];

void JournalMenuSetOpen(void*, bool);
void JournalMenuSend(const char*);
void JournalMenuDetach(void*, JournalMenuInput*);
JournalMenuSystem* JournalMenuGetSystem();
void JournalMenuUnregister(void**, JournalMenuSink*);
void JournalMenuUnblur(void*);

struct JournalMenuFirstPanel : JournalMenuPanel
{
    unsigned char unknown10[0x28];
    ~JournalMenuFirstPanel();
};

struct JournalMenuLastPanel : JournalMenuPanel
{
    unsigned char unknown10[0x40];
    ~JournalMenuLastPanel();
};

struct JournalMenuMovieRef
{
    JournalMenuMovie* movie;
    inline ~JournalMenuMovieRef()
    {
        if (movie) {
            movie->table->Release(movie);
        }
    }
};

struct JournalMenuMiddlePanel : JournalMenuPanel
{
    JournalMenuMovieRef view;
    ~JournalMenuMiddlePanel() override;
};

inline JournalMenuMiddlePanel::~JournalMenuMiddlePanel() = default;

struct JournalMenu : JournalMenuBase, JournalMenuInput, JournalMenuSink
{
    JournalMenuFirstPanel first;
    JournalMenuMiddlePanel middle;
    JournalMenuLastPanel last;

    ~JournalMenu() override;

    static inline void operator delete(void* memory)
    {
        g_journalMenuHeap->table->Free(g_journalMenuHeap, memory);
    }
};

static_assert(sizeof(JournalMenu) == 0xE8, "Journal menu layout");

// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxMovieRoot, timeline, controllerGroups: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFocusGroupDescr::flags, GFxFocusGroupDescr, tabable, tabableCount, lastFocused, modalClip, lastFocusKeyCode, lastFocusRect: CRASHLOGGER_PDB(59818@2026.10.24)
// focusRectShown, focusGroups, focusGroupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEventId, id, GASFunctionRef, kWeakLocalFrame, kWeakFunction, function, localFrame, GASFunctionRef::flags, GASValueArray: GUESS(low)
// QueuedAction, ActionType, kNone, kScript, kEvent, kFunction, next, type, character, script, event, kNativeCall, nativeFunction: GUESS(low)
// arguments, queueId, MovieActionQueue, kPriorityCount, Iterator, GetNext, changeCount, queue, action, priority, ActionList, first: GUESS(low)
// lastAdded, last, AddAction, FreeAction, Clear, lists, freeActions, currentId, freeCount, heap, GFxCharacterWeakProxy, Release: GUESS(low)
// refCount, GFxCharacterWeakPtr, Get, proxy, kMaxControllers, RunActions, GetFocusedCharacter, actionQueue: GUESS(low)
// GViewport, bufferWidth, bufferHeight, left, top, width, height, scale, aspectRatio, SetViewport, kNoScale, kShowAll, kExactFit, kNoBorder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRectF: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// right, bottom, ScaleMode, viewport: GUESS(low)
// SetNativeCall, a_character, a_function, MovieLevel, level, sprite, levels, levelCount, GetLevelMovie, a_level, kViewportChanged, scaleMode, visibleRect, dirtyFlags, a_source, NotifyStageResize_db1060, UpdateViewport_d54c00: GUESS(low)
// GetController, kControllerShift, GetFunctionName, SetEvent, a_context: GUESS(low)
// GFxMovieRoot names only the members that the units use.
#pragma once

#include "GFxCharacter.h"

// What happened to a clip, with the key and the mouse button that belong to it.
struct GFxEventId
{
    static constexpr std::int32_t kControllerShift = 24;

    explicit GFxEventId(std::uint32_t a_id) : id(a_id), unk04(0), unk08(0xFF000000), unk0C(0) {}

    // The controller that the event comes from; -1 for none.
    std::int32_t GetController() const { return static_cast<std::int32_t>(unk08) >> kControllerShift; }

    // The name of the script method that handles the event.
    GASString GetFunctionName(GASStringContext* a_context) const;  // callee at 0xd27890

    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
};
static_assert(sizeof(GFxEventId) == 0x10, "GFxEventId size");

// A script function together with the variables around it. Each bit of the flags says that one of the two is not counted.
class GASFunctionRef
{
public:
    static constexpr std::uint8_t kWeakLocalFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    GASFunctionRef() : flags(0)
    {
        function = nullptr;
        localFrame = nullptr;
    }
    ~GASFunctionRef();  // releases what is counted; not compared

    GRefCountBaseGC* function;    // 00
    GRefCountBaseGC* localFrame;  // 08
    std::uint8_t     flags;       // 10
};
static_assert(sizeof(GASFunctionRef) == 0x18, "GASFunctionRef size");

// The arguments that a waiting call was given.
class GASValueArray : public GArrayData<GASValue>
{
public:
    ~GASValueArray();  // callee at 0xd3f180
};

// One action that waits.
struct QueuedAction : public GNewOverrideBase
{
    enum ActionType : std::int32_t
    {
        kNone = 0,
        kScript = 1,
        kEvent = 2,
        kFunction = 3,
        kNativeCall = 4
    };

    QueuedAction() : event(0)
    {
        next = nullptr;
        type = kNone;
        script = nullptr;
        queueId = 0;
    }

    // Makes the action an event of a character.
    void SetEvent(GFxASCharacter* a_character, GFxEventId a_event)
    {
        type = kEvent;
        character = a_character;
        script = nullptr;
        event = a_event;
    }

    // Makes the action a call of a C++ function for a character.
    void SetNativeCall(GFxASCharacter* a_character, NativeFunction a_function)
    {
        type = kNativeCall;
        character = a_character;
        script = nullptr;
        nativeFunction = a_function;
    }

    QueuedAction*          next;          // 00
    ActionType             type;          // 08
    GPtr<GFxASCharacter>   character;     // 10
    GPtr<GRefCountNTSImpl> script;        // 18
    GFxEventId             event;         // 20
    GASFunctionRef         function;      // 30
    NativeFunction         nativeFunction;  // 48; for a call of a C++ function, as in GFxIMEManager_dd4060.h
    GASValueArray          arguments;     // 50
    std::int32_t           queueId;       // 68
};
static_assert(sizeof(QueuedAction) == 0x70, "QueuedAction size");

// The actions that wait until the current frame has been executed, sorted by priority.
class MovieActionQueue
{
public:
    static constexpr std::int32_t kPriorityCount = 6;

    // Takes the actions out of the queue one by one, by priority, and gives each back after its use.
    class Iterator
    {
    public:
        explicit Iterator(MovieActionQueue* a_queue)
        {
            queue = a_queue;
            changeCount = 0;
            priority = 0;
            action = nullptr;
        }
        ~Iterator()
        {
            if (action) {
                queue->FreeAction(action);
            }
        }

        QueuedAction* GetNext();  // compared: 0xd55490

        std::int32_t      changeCount;  // 00
        MovieActionQueue* queue;        // 08
        QueuedAction*     action;       // 10
        std::int32_t      priority;     // 18
    };

    // The actions of one priority; a new one goes behind lastAdded.
    struct ActionList
    {
        QueuedAction* first;      // 00
        QueuedAction* lastAdded;  // 08
        QueuedAction* last;       // 10
    };

    QueuedAction* AddAction(int a_priority);           // compared: 0xd4aca0
    void          FreeAction(QueuedAction* a_action);  // callee at 0xd42df0
    void          Clear();                             // compared: 0xd45490

    ActionList    lists[kPriorityCount];  // 00
    std::int32_t  changeCount;            // 90
    QueuedAction* freeActions;            // 98
    std::int32_t  currentId;              // A0
    std::uint32_t freeCount;              // A4
    std::uint64_t unkA8;                  // A8
    GMemoryHeap*  heap;                   // B0
};
static_assert(sizeof(MovieActionQueue) == 0xB8, "MovieActionQueue size");

// Remembers whether a character still exists after its last owner let it go.
struct GFxCharacterWeakProxy
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t  refCount;   // 00
    GFxCharacter* character;  // 08
};
static_assert(sizeof(GFxCharacterWeakProxy) == 0x10, "GFxCharacterWeakProxy size");

// Finds a character without keeping it alive.
struct GFxCharacterWeakPtr
{
    // Null when the character is gone; the proxy is of no more use then.
    GFxCharacter* Get()
    {
        GFxCharacter* result = nullptr;
        if (proxy) {
            if (proxy->character) {
                result = proxy->character;
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return result;
    }

    GFxCharacterWeakProxy* proxy;  // 00
};

// What has the focus for one group of controllers.
struct GFxFocusGroupDescr
{
    std::uint8_t        flags;             // 00
    void**              tabable;           // 08
    std::int32_t        tabableCount;      // 10
    std::uint32_t       unk14;             // 14
    std::uint64_t       unk18;             // 18
    std::uint64_t       unk20;             // 20
    GFxCharacterWeakPtr lastFocused;       // 28
    void*               modalClip;         // 30
    std::uint16_t       lastFocusKeyCode;  // 38
    std::uint32_t       lastFocusRect[4];  // 3C
    std::uint8_t        focusRectShown;    // 4C
};
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size");

// The part of the target buffer that shows the movie. Partial view: the scissor box is not named.
struct GViewport
{
    std::int32_t  bufferWidth;   // 00
    std::int32_t  bufferHeight;  // 04
    std::int32_t  left;          // 08
    std::int32_t  top;           // 0C
    std::int32_t  width;         // 10
    std::int32_t  height;        // 14
    std::int32_t  unk18[4];      // 18
    float         scale;         // 28
    float         aspectRatio;   // 2C
    std::uint32_t flags;         // 30
};
static_assert(sizeof(GViewport) == 0x34, "GViewport size");

struct GRectF
{
    GRectF(const GRectF& a_source) : left(a_source.left), top(a_source.top), right(a_source.right), bottom(a_source.bottom) {}

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// The clip that plays at one level of the movie.
struct MovieLevel
{
    std::int32_t    level;   // 00
    GFxASCharacter* sprite;  // 08
};
static_assert(sizeof(MovieLevel) == 0x10, "MovieLevel size");

// Tells the listeners of the Stage object that the size has changed; not compared (0xdb1060).
void NotifyStageResize_db1060(const GASFnCall& a_call);

// The top of a movie: it owns the levels, the input and the queue of actions.
class GFxMovieRoot
{
public:
    static constexpr std::size_t kMaxControllers = 16;

    static constexpr std::uint32_t kViewportChanged = 1;  // a bit of dirtyFlags

    enum ScaleMode : std::int32_t
    {
        kNoScale = 0,
        kShowAll = 1,
        kExactFit = 2,
        kNoBorder = 3
    };

    void RunActions();                              // compared: 0xd46b60
    void SetViewport(const GViewport& a_viewport);  // compared: 0xd53280; virtual in the community interface
    void UpdateViewport_d54c00();                   // works out the visible part again

    // The clip that plays at a level, or null.
    GFxASCharacter* GetLevelMovie(std::int32_t a_level) const
    {
        for (std::uint32_t i = 0; i < levelCount; ++i) {
            if (levels[i].level == a_level) {
                return levels[i].sprite;
            }
        }
        return nullptr;
    }

    // The character that has the focus of a controller.
    GPtr<GFxASCharacter> GetFocusedCharacter(std::uint32_t a_controller)
    {
        GPtr<GFxCharacter> character(focusGroups[controllerGroups[a_controller]].lastFocused.Get());
        return GPtr<GFxASCharacter>(static_cast<GFxASCharacter*>(character.get()));
    }

    void*              unk0000[8];                         // 0000
    MovieLevel*        levels;                             // 0040
    std::size_t        levelCount;                         // 0048
    void*              unk0050;                            // 0050
    GFxASCharacter*    timeline;                           // 0058
    void*              unk0060[3];                         // 0060
    GViewport          viewport;                           // 0078
    std::uint32_t      unk00AC[5];                         // 00AC
    ScaleMode          scaleMode;                          // 00C0
    std::uint32_t      unk00C4;                            // 00C4
    GRectF             visibleRect;                        // 00C8
    void*              unk00D8[1159];                      // 00D8
    MovieActionQueue   actionQueue;                        // 2510
    void*              unk25C8[3];                         // 25C8
    std::uint32_t      dirtyFlags;                         // 25E0
    void*              unk25E8[12];                        // 25E8
    GFxFocusGroupDescr focusGroups[kMaxControllers];       // 2648
    std::uint32_t      focusGroupCount;                    // 2B48
    std::uint8_t       controllerGroups[kMaxControllers];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot, actionQueue) == 0x2510, "GFxMovieRoot::actionQueue offset");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "GFxMovieRoot::controllerGroups offset");

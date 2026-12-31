// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Message_5b6be0, Queue_5b6be0, Handler_5b6be0, Movie_5b6be0, GFxVal_5b6be0, g_queue_5b6be0, g_handler_5b6be0, g_initArg_5b6be0, g_initState_5b6be0, g_movie_5b6be0, g_objType_5b6be0, g_obj_5b6be0, g_args_5b6be0, g_fnName_5b6be0, HandleType10_5b6be0, HandleType11_5b6be0, Function5b6be0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Message_5b6be0
{
    std::uint32_t type00;       // 00
    std::uint8_t  unk04[0x14];  // 04
    std::uint32_t errorCode18;  // 18
};
static_assert(offsetof(Message_5b6be0, errorCode18) == 0x18, "layout");

struct Queue_5b6be0
{
    std::shared_ptr<Message_5b6be0> Pop();                       // callee at 0x5f3d60
    bool                            HasType(std::uint32_t a_id); // callee at 0x5f3cf0
};

struct Handler_5b6be0
{
    bool Handle(std::shared_ptr<Message_5b6be0> a_msg, bool* a_unhandled);  // callee at 0x5703d0
    void OnInitComplete(const void* a_arg);                                  // callee at 0x571af0
    void ReportError(std::uint32_t a_errorCode);                             // callee at 0x5727a0
};

struct GFxVal_5b6be0
{
    std::uint64_t unk00;
};

struct Movie_5b6be0
{
    bool Invoke(void* a_obj, GFxVal_5b6be0* a_result, const char* a_name, const GFxVal_5b6be0* a_args, std::size_t a_numArgs, bool a_isDisplayObj);  // callee at 0xcf6160
};

extern Queue_5b6be0*  g_queue_5b6be0;     // data at 0x32049c0
extern Handler_5b6be0 g_handler_5b6be0;   // data at 0x3211220
extern const void*    g_initArg_5b6be0;   // data at 0x20b4760
extern std::uint32_t  g_initState_5b6be0; // data at 0x3211378
extern Movie_5b6be0*  g_movie_5b6be0;     // data at 0x32111b0
extern std::uint32_t  g_objType_5b6be0;   // data at 0x32111b8
extern void*          g_obj_5b6be0;       // data at 0x32111c0
extern GFxVal_5b6be0  g_args_5b6be0;      // data at 0x32112a0
extern const char     g_fnName_5b6be0[];  // data at 0x18f4940

void HandleType10_5b6be0(std::shared_ptr<Message_5b6be0> a_msg, bool* a_unhandled);  // callee at 0x5b5a10
void HandleType11_5b6be0(std::shared_ptr<Message_5b6be0> a_msg, bool* a_unhandled);  // callee at 0x5b5ff0

void Function5b6be0();  // compared: 0x5b6be0

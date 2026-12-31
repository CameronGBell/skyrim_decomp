// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x4d1190 (unmapped/support/FreeFunction_4d1190) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9b380, Functione59a0, Functione75d0, Function10b7e8, Function17480f0, Function17c67d0, g_unk3230738, g_unk331dcb4, g_unk331f1c4, g_unk17c74dc, g_unk31a5840, g_unk3698ab0, Callee2a6d30, Calleef25640, Calleef9eb80, Callee152aeb0, Callee15a7930, a_data: GUESS(low) STANDIN
// Adapted bodies: the compared bodies are adapted from the merged twin 0x4d1190 (unmapped/support/FreeFunction_4d1190).
#pragma once

#include <cstdint>

// Globals of unknown use.
extern std::uint8_t g_unk3230738;
extern std::uint8_t g_unk331dcb4;
extern std::uint8_t g_unk331f1c4;
extern std::uint8_t g_unk17c74dc;
extern std::uint8_t g_unk31a5840;
extern std::uint8_t g_unk3698ab0;

void Callee2a6d30(std::uint8_t* a_data);  // callee at 0x2a6d30, declared only
void Calleef25640(std::uint8_t* a_data);  // callee at 0xf25640, declared only
void Calleef9eb80(std::uint8_t* a_data);  // callee at 0xf9eb80, declared only
void Callee152aeb0(std::uint8_t* a_data);  // callee at 0x152aeb0, declared only
void Callee15a7930(std::uint8_t* a_data);  // callee at 0x15a7930, declared only

void Function9b380();  // compared: 0x9b380
void Functione59a0();  // compared: 0xe59a0
void Functione75d0();  // compared: 0xe75d0
void Function10b7e8();  // compared: 0x10b7e8
void Function17480f0();  // compared: 0x17480f0
void Function17c67d0();  // compared: 0x17c67d0

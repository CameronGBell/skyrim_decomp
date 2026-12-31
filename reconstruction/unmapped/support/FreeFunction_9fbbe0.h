// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing, also through the included unmapped/support/FreeFunction_9fc270.h).
// Code origin: the declarations are written from the pinned image listing.
// Function9fbbe0, Functiona138e0, Dispatch_9af400, g_errMsg1992db0, a_vm, a_stackID, a_obj, a_form, a_str, a_mgr, a_payload, a_handle: GUESS(low)
// VM_9fc270, Policy_9fc270, Form_9fc270, FixedStr_9fc270, Payload_9fc270, Mgr_9fc270, g_mgr3258ee8, formID14, getHandle20, getPolicy168, trace10, vtable00: from FreeFunction_9fc270.h, labelled there
// Adapted bodies: none in this file
#pragma once

#include <cstdint>

#include "FreeFunction_9fc270.h"

extern const char g_errMsg1992db0[];  // data at 0x1992db0

bool Dispatch_9af400(Mgr_9fc270* a_mgr, Payload_9fc270* a_payload, std::uint64_t a_handle);  // callee at 0x9af400

// Passes the number of the form and the text on for an object of the type 0x8E; gives what the manager answers. Without a form it logs an error and gives false.
bool Function9fbbe0(VM_9fc270* a_vm, std::uint32_t a_stackID, void* a_obj, const Form_9fc270* a_form, const FixedStr_9fc270& a_str);  // compared: 0x9fbbe0
// The same for an object of the type 0x8B.
bool Functiona138e0(VM_9fc270* a_vm, std::uint32_t a_stackID, void* a_obj, const Form_9fc270* a_form, const FixedStr_9fc270& a_str);  // compared: 0xa138e0

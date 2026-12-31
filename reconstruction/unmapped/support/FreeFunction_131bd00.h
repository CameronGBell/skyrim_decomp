// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing over the merged FreeFunction_1321020.h.
// SPDX-License-Identifier: CC0-1.0
// Function131bd00, a_session, a_params, a_client, a_queues, a_callback: GUESS(low)
// Login13b1b40, Params1321280, DeleteLogin_131d4f0, OnlineClient, CallbackQueues, AuthCallback, Session: declared and labelled in the included FreeFunction_1321020.h
#pragma once

#include <memory>

#include "FreeFunction_1321020.h"

// Makes the login with one parameter object. The merged FreeFunction_1321020.h has this step written out in the function that starts the login.
bnet::UniquePtr<Login13b1b40> Function131bd00(
    const std::shared_ptr<Session>& a_session,
    const Params1321280& a_params,
    OnlineClient*&& a_client,
    CallbackQueues&& a_queues,
    bnet::UniquePtr<AuthCallback>&& a_callback);  // compared: 0x131bd00

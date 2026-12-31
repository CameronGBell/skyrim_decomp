// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing over the merged FreeFunction_1320610.h.
// SPDX-License-Identifier: CC0-1.0
// Function131c930, a_session, a_params, a_client, a_queues, a_callback: GUESS(low)
// Login13afaa0, Params13238b0, DeleteLogin_131d870, OnlineClient, CallbackQueues, AuthCallback, Session: declared and labelled in the included FreeFunction_1320610.h
#pragma once

#include <memory>

#include "FreeFunction_1320610.h"

// Makes the login with one parameter object. The merged FreeFunction_1320610.h has this step written out in the function that starts the login.
bnet::UniquePtr<Login13afaa0> Function131c930(
    const std::shared_ptr<Session>& a_session,
    const Params13238b0& a_params,
    OnlineClient*&& a_client,
    CallbackQueues&& a_queues,
    bnet::UniquePtr<AuthCallback>&& a_callback);  // compared: 0x131c930

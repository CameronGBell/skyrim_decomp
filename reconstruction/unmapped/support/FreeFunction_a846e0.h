// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona846e0, lookup_a846e0, assign_a846e0: GUESS(low)
#pragma once

#include <string>

extern "C" const char* lookup_a846e0(void* context, const char* begin, const char* end);
extern "C" void assign_a846e0(std::string* output, const char* value);

std::string* Functiona846e0(void* context, std::string* output, const std::string& key, const char* fallback);

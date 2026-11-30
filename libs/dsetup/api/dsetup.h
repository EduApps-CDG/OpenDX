#pragma once

#include <windows.h>

/** Writes the current version and revision placeholders (both zero) and returns 1. */
int DirectXSetupGetVersion(DWORD* ver, DWORD* rev);

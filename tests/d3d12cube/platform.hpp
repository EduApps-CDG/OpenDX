#pragma once

#include <windows.h>

/** Converts the desired client dimensions to the platform's window dimensions. */
RECT cube12WindowBounds(UINT width, UINT height);

/** Runs the shared Windows-compatible cube entry point. */
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int);

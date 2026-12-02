#pragma once

#include <windows.h>
#include <d3d9.h>

/** Returns the creation bounds for a window with the requested client area. */
RECT cubeWindowBounds(UINT width, UINT height);

/** Waits for any platform-specific completion checks at benchmark exit. */
HRESULT finishCubeBenchmark(IDirect3DDevice9& device, unsigned frames);

/** Runs the common cube application on either platform. */
int WINAPI WinMain(HINSTANCE instance, HINSTANCE previous, LPSTR command, int showCommand);

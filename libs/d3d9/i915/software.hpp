#pragma once

#include "../device_backend.hpp"

/** Creates the textured D3D9 fallback for i915 devices without a compatible GPU encoder. */
HRESULT createI915SoftwareDevice(int fd, D3DDEVTYPE type, HWND window, DWORD behavior,
                                D3DPRESENT_PARAMETERS* parameters, IDirect3DDevice9** output);

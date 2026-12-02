#pragma once

#include <dxgi1_4.h>

/** Creates the DXGI flip chain for the native queue's private presentation interface. */
HRESULT openFlipChain(OpenDXUnknown*, HWND, const DXGI_SWAP_CHAIN_DESC1*, IDXGISwapChain1**);

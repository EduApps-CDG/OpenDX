#include "transport.hpp"

/** Exposes the Xe device factory to libd3d9's driver loader. */
extern "C" HRESULT odx_create_xe_device(int adapterFd, D3DDEVTYPE type, HWND focusWindow, DWORD behavior,
                                       D3DPRESENT_PARAMETERS* parameters,
                                       IDirect3DDevice9** output) {
    return intel::createDevice<XeTransport>(adapterFd, type, focusWindow, behavior, parameters, output);
}

#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Implements IDirect3D9::CreateDevice through the shared native operation. */
HRESULT WINAPI IDirect3D9Stub::CreateDevice(::odx::dri::NativeCall<HRESULT> native, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDirect3D9::CreateDevice not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppReturnedDeviceInterface) *ppReturnedDeviceInterface = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge

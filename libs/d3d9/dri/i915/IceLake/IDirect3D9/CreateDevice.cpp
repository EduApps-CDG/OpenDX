// OpenDX DRI stub generator SHA-256: b2a3fbc82f903cc23e9c59f5d53e242a2495fd16ec457c8d98abf29a9c641ad7
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3D9::CreateDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CreateDevice(::odx::dri::NativeCall<HRESULT> native, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3D9Stub::CreateDevice(native, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
}

} // namespace odx::dri::d3d9::i915::IceLake

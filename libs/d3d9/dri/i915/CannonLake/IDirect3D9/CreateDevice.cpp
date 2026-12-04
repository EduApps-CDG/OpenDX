// OpenDX DRI stub generator SHA-256: 73a0427dd199cac91124b1ab0be638f52a5f37aed13283455408aafcb11ad721
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::CreateDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::CreateDevice(receiver, selection, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
}

} // namespace odx::dri::d3d9::i915::CannonLake

// OpenDX DRI stub generator SHA-256: 57bbf74290b637c92ce775396253c41eebbffd7ea8a1e2db8dad699a5f29c58b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3D9::CreateDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3D9Stub::CreateDevice(receiver, selection, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace

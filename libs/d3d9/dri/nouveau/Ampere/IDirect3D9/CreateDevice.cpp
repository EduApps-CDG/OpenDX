// OpenDX DRI stub generator SHA-256: 96d793ac82e7920de2ce587a44a3dc79c105dacd5e9ba71f0c77f75789a06c99
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3D9::CreateDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3D9Stub::CreateDevice(receiver, selection, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
}

} // namespace odx::dri::d3d9::nouveau::Ampere

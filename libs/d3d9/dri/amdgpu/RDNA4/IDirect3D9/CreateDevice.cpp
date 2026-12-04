// OpenDX DRI stub generator SHA-256: 5d6cf2e3feda4a042bc6db025de8f8880d57161cd7d3105c3b2b744b5d467d4d
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3D9::CreateDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3D9Stub::CreateDevice(receiver, selection, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4

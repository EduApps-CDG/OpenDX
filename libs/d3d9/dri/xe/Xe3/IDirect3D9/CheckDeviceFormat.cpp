// OpenDX DRI stub generator SHA-256: 85ec44eb463003159d962371e416e128de9d2074b5bfac3974ada3f060f927dc
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3D9::CheckDeviceFormat to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3D9Stub::CheckDeviceFormat(receiver, adapter, type, display, usage, resource, format);
}

} // namespace odx::dri::d3d9::xe::Xe3

// OpenDX DRI stub generator SHA-256: faecd6b8ab037cb1b8cd29be7166b0eefdb54fda5e1bcd5fd12918765bc23758
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3D9::CheckDeviceFormat to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3D9Stub::CheckDeviceFormat(receiver, adapter, type, display, usage, resource, format);
}

} // namespace odx::dri::d3d9::xe::Xe3p

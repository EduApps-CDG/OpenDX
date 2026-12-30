// OpenDX DRI stub generator SHA-256: 22a9c7feb2ee6e314ca36fb31bab814bb67bb29e59e89fe87242bf1b840f252f
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3D9::CheckDeviceFormat to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3D9Stub::CheckDeviceFormat(receiver, adapter, type, display, usage, resource, format);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell

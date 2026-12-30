// OpenDX DRI stub generator SHA-256: 06cdc859c8b2a41d511a5f19b10e5e3d128a1335580d50517e0e4014e6c27ce6
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::GetAdapterDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::GetAdapterDisplayMode(receiver, adapter, mode);
}

} // namespace odx::dri::d3d9::i915::IvyBridge

// OpenDX DRI stub generator SHA-256: a3621a5c79af6578d7e20c537dc16a7f4d6fd74a998fa4ebbc78d30bf7b14bb4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::SetTexture(native, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::IvyBridge

// OpenDX DRI stub generator SHA-256: 51e55248754a25690652737e6f2e9e74515bb2c519b4550cf6093d42e3a2b844
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::i915::Haswell

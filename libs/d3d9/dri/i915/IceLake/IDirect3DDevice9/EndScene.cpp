// OpenDX DRI stub generator SHA-256: b14208b75d18fe2fd6b206a5806fc671b020eecafeca0a0a0da2b442f2837f9e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::IceLake

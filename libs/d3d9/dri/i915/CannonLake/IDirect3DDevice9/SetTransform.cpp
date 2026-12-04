// OpenDX DRI stub generator SHA-256: c2bb6db4bf23cca73c4c6ec6a7ecf07c40bd45f49f1fc36f1944c88042556deb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::SetTransform(native, state, matrix);
}

} // namespace odx::dri::d3d9::i915::CannonLake

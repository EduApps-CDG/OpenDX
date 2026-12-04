// OpenDX DRI stub generator SHA-256: b1b0136f41188773e995640fb298ab0400fa6bc53fdc5010e9391d615e6a4d01
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::xe::Xe2

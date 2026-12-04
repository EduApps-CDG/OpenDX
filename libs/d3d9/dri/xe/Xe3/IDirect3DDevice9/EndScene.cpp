// OpenDX DRI stub generator SHA-256: 3cf52b85227dac0a8d600e9bf45629402fc92796f0567780978a0d9725b86d58
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::Xe3

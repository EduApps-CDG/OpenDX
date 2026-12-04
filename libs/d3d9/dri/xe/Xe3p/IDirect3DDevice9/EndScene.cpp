// OpenDX DRI stub generator SHA-256: 0a26a3e87c5221bfde137edfa85a46656e9137d82c3cda63315c5de567c7be2a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p

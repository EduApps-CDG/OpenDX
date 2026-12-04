// OpenDX DRI stub generator SHA-256: 9b7e956feefc8e6f9f01680619180ec87fbeb0cd76d807eebe46d75ea45501ac
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::SetRenderState(native, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Ampere

// OpenDX DRI stub generator SHA-256: 55fc33ecfcab71719270b5ea5ca297caba04defb9418ec5218baa6425b5d8436
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge

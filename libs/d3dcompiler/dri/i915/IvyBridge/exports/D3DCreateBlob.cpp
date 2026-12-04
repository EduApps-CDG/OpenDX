// OpenDX DRI stub generator SHA-256: 72de58e1cc9674aa864f4b23c36891e73e740fcebae4f3ac05f22cf226e949dd
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge

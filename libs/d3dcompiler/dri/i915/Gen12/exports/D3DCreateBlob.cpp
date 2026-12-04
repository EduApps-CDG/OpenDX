// OpenDX DRI stub generator SHA-256: 88b1088ac21e2d6dcd62116c02b8b0851b81f5a0f28db4c42a8564887eaa23c6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12

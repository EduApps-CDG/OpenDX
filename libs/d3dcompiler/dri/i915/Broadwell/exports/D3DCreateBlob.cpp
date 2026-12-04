// OpenDX DRI stub generator SHA-256: 31c33aed395f9b2df3310fa792337fb3fc4bb0aaf342d9948f69472d9b6cd24f
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell

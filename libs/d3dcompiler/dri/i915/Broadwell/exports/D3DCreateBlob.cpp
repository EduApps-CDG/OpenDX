// OpenDX DRI stub generator SHA-256: 64a54cc05152cdf43b720c529f726d6d84ecf5a910b6d492bc41370c7f0b38eb
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell

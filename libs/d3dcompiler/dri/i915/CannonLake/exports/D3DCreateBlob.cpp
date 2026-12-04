// OpenDX DRI stub generator SHA-256: 4e703f123af6afbb20ca8126c0e903272b940524c268e268273b77ec90f7da72
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake

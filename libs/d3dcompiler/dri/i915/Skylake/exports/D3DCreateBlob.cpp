// OpenDX DRI stub generator SHA-256: 126a87ac2949cd8c695656df1728ce0daff89f7ec0aef565b01670220bf84387
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake

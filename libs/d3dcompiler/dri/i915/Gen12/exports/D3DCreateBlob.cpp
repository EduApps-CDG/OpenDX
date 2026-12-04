// OpenDX DRI stub generator SHA-256: e7af9f54ad5a811595b0d880c7386c6e4e79174d1bd465f0c70d7b7ec3aa8cb4
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12

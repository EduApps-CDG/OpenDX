// OpenDX DRI stub generator SHA-256: d6deff82b492c835bebff0e94e01ab747368dba85bfa7c4824d0031a970dc5eb
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4

// OpenDX DRI stub generator SHA-256: 4c8cc96ab557135a1842c5a21d970700fd1d158cae805bc3766033c3e438fa2a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3

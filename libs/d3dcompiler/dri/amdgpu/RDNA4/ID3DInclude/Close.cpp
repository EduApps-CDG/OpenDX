// OpenDX DRI stub generator SHA-256: 0ef11db471695a05d129d4d51068430fce8a27c92f1e1d49bb34d09bd2151e7b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4

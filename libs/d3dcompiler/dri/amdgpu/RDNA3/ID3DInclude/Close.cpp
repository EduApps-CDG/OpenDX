// OpenDX DRI stub generator SHA-256: 3b5ea2e0c9a05228208a3f83d05d7d5dc4f812f0a26988789cbeca3f77426c3f
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3

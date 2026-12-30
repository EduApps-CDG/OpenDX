// OpenDX DRI stub generator SHA-256: b7c8aae337eb4c7ca1a19e5653985b7728a72c55fc0490209397c21907401862
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA1::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2

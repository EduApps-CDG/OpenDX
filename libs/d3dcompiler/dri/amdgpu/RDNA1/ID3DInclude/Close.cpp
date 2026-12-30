// OpenDX DRI stub generator SHA-256: 4ba730ac59ac7124f91f9779af6e59bd6f89a81082764715ba63df9eab51d1d1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1

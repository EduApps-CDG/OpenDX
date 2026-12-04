// OpenDX DRI stub generator SHA-256: 00a47b41f2fc630d7cfe87b7b8641920daeef095d91690befc06f165ad356544
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4

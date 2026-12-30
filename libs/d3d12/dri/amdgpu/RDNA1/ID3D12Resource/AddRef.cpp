// OpenDX DRI stub generator SHA-256: 6a52ef38fcaef33df712a67996321a57fd0dbd7d1cb93e1ee0aca353291c3344
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1

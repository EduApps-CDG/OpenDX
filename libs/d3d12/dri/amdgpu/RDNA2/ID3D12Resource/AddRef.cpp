// OpenDX DRI stub generator SHA-256: 16fdc7875a62b31ecec3fe19a213000a584d4f3eda6288efe00d11284ade836b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Resource::AddRef. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2

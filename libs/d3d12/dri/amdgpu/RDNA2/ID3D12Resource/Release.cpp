// OpenDX DRI stub generator SHA-256: 24967b99c96714f4e948573374e4b21f9e1c51ced03008fdd5c9b735d451f071
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Resource::Release. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2

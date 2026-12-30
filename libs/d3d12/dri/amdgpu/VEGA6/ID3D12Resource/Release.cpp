// OpenDX DRI stub generator SHA-256: 72d070cc15db0f39c4ace5f40da0e45a15ec7e5bfff24a8e6f9a7450738e1dda
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Resource::Release. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6

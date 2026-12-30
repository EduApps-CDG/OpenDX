// OpenDX DRI stub generator SHA-256: cc667ff2f67d6481ef9eaaae838ece479df66985ec5f1b6d8eb4999cf6d9396d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Resource::Map. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6

// OpenDX DRI stub generator SHA-256: d3987f81d91529802971a50dad36f67a512ac29131c4796024980bcc49296f6f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Resource::QueryInterface. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::ID3D12Resource& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2

// OpenDX DRI stub generator SHA-256: 64d9e4af708c2365093e58b4920514fdad8c4ffa01dc00682bff1854f363a992
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandList::QueryInterface. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::ID3D12CommandList& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6

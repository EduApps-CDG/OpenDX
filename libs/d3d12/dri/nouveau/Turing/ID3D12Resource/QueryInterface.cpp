// OpenDX DRI stub generator SHA-256: 738b8a815d45716b9e1097d689fed4db4eeb042a40f37c7b3dac028d95462e4f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Resource::QueryInterface. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::ID3D12Resource& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing

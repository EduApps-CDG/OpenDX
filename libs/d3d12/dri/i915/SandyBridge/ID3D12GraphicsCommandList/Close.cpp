// OpenDX DRI stub generator SHA-256: 53b382910c1a12b68dcd2366b4529760f266ad0360160c54457a209d4bd15847
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Close. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Close(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge

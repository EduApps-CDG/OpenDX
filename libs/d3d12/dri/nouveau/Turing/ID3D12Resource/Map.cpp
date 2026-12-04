// OpenDX DRI stub generator SHA-256: 83548d4711fc04ddef93c6448026ebbc92be878f3c8d6232ad473864f8faf361
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Resource::Map. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Turing

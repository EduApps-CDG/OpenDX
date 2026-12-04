// OpenDX DRI stub generator SHA-256: 375b92fa82d18a984a781afe64c25f781937c54239e35acd6be5368deca9bb82
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Resource::AddRef. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing

// OpenDX DRI stub generator SHA-256: e4bd0729417b8af649f235c28e58e34e61210e12f7bab972ee4956b3ae544da5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Resource::Unmap. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing

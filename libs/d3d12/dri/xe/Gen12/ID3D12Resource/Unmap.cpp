// OpenDX DRI stub generator SHA-256: c653baabb8f3b320859bdad1e72db9db3a6da282696fc0d881c96a3d30ced951
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Resource::Unmap. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12

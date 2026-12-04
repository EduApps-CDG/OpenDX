// OpenDX DRI stub generator SHA-256: 451f004a10201f844d3d915616d0c07216e4020c667e8861496ceed2f975bc23
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Resource::Release. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing

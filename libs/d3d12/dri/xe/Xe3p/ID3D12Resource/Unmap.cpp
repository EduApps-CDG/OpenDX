// OpenDX DRI stub generator SHA-256: 86b566d67e998a606d125459f39d61edcd011b972368123ec879dfd8519bd34b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12ResourceStub::Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p

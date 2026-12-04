// OpenDX DRI stub generator SHA-256: 1d1b396539a89ba7ca95166ab02513c8ddbf2a17c353d2f2ff6588d904c41e1d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::Unmap(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

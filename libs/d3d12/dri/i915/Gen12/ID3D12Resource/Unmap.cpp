// OpenDX DRI stub generator SHA-256: 1df678b87554bfbbaf3b8b05cabcb8290d022fff3b6e0223dd3566871d99a2c2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::Unmap(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12

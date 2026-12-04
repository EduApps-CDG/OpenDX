// OpenDX DRI stub generator SHA-256: 53194c9a898e8f704620d110bdf3291735291bd6db4b08edcece1998fa14dac0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Gen12

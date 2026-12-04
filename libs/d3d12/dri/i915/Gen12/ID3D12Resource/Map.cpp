// OpenDX DRI stub generator SHA-256: b24b2f1bc3298fc4bc9924c08e0e0015b7b08dff3489422ea9d1b27ee2d15372
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::Map(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Gen12

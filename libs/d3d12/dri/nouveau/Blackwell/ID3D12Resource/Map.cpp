// OpenDX DRI stub generator SHA-256: f9ebd6d517deb4ef65c06faf54960a1755ad5c172b730537fdd760d1ef02e12c
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::Map(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

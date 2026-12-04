// OpenDX DRI stub generator SHA-256: b79e570fa6986e6ea7136d5e8201e19ce5a5e651332adc75faf5d93fd046fd44
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

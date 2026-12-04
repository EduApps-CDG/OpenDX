// OpenDX DRI stub generator SHA-256: deee75e7b89763527fa906a9de62ddbfe8acbe69392e7014961e3b00e223cec0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12ResourceStub::Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeHpc

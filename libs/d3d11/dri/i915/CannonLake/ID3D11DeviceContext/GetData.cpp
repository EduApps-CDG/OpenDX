// OpenDX DRI stub generator SHA-256: 920741e3352862f04db639ab4a6a4e2c75d24790441a5da503475847751b27ac
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::GetData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::GetData(receiver, pAsync, pData, DataSize, GetDataFlags);
}

} // namespace odx::dri::d3d11::i915::CannonLake

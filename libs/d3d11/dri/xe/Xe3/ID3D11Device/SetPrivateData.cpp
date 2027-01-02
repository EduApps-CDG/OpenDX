// OpenDX DRI stub generator SHA-256: 03470b40b111f85ce26df133945a0f5e1bde81729deb78523052129b325da884
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3

// OpenDX DRI stub generator SHA-256: 4454bc622302a5aeaa9bfbeb2296df400fa63361296f37c4af73379cd6160fdc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2

// OpenDX DRI stub generator SHA-256: 8c0baf9c76aee43f44b4a57c233e23fdbc783740af2b1663190c787826549ff5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Buffer::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11BufferStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3

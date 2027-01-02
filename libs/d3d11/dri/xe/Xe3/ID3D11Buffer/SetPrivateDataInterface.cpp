// OpenDX DRI stub generator SHA-256: b8cecde74c5d59e2356809f41f4f67b7da4a92d49b37b77b72e1cc74737190b8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Buffer::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11BufferStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3

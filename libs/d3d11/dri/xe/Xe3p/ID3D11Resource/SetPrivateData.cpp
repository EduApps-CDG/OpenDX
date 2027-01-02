// OpenDX DRI stub generator SHA-256: 1f591cdd66193dab5b0b98d1ef8d936c19538868850792e9bab30986ca81e41f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Resource::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11ResourceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p

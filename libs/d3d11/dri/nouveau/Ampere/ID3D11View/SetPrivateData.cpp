// OpenDX DRI stub generator SHA-256: a312dff9b0b31913376f8708cf1cdcd6cd86d15f2d27be390067e05246d4d333
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11View::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere

// OpenDX DRI stub generator SHA-256: ab8127f9162a147b44e41790ae515687b39cb1c2813451c2365dbd50f83a7244
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Resource::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ResourceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg

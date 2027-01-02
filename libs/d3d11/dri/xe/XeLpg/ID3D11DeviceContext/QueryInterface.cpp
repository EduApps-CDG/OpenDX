// OpenDX DRI stub generator SHA-256: aa944454bce44293de8d6f848684df6a5afd957edb85329233956f441e9b2a96
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeLpg

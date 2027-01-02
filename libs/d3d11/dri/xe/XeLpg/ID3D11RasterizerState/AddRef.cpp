// OpenDX DRI stub generator SHA-256: 3d398409d183631035f3188f0e924e667ace990ddcf80574b6ca3c16385d88d2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg

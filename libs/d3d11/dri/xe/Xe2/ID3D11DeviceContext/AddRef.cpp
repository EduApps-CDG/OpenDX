// OpenDX DRI stub generator SHA-256: b473c45ab8245b40f17dc9635ab0244930c411dc5ca663b8c4f7ee6a5df5b9d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2

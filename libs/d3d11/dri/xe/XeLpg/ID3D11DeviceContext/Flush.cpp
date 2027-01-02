// OpenDX DRI stub generator SHA-256: 756f4455b08dfac7654741a66901bd8e0b7192624998b7a13902ee95a611a729
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg

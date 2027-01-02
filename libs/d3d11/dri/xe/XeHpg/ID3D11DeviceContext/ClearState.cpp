// OpenDX DRI stub generator SHA-256: d6df4e635e32a09a5545744d260c6f3d46c3d9def22c4875a3c96d1cf2b110b9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg

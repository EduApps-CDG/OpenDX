// OpenDX DRI stub generator SHA-256: 35ca1ce144f48462decc403191181d1ffb3ac8eebec445d6dfb16fd00d2db6b0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg

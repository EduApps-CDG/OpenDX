// OpenDX DRI stub generator SHA-256: 8d988fd22e6c068bcd6b516c63bc108d4ee168863fc1a18966888ddbd679af0a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3

// OpenDX DRI stub generator SHA-256: be44b9d70b4e10c1eaff454921f835acbbd5f44a979ee86bbe50d7fcdd41c4b9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus

// OpenDX DRI stub generator SHA-256: c0e7006275102b1532a9eaf91577114963ea461be95622365529df65a1da9398
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpg

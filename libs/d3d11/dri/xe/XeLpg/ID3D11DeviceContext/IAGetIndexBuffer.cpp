// OpenDX DRI stub generator SHA-256: 7ff77ee09595cd9bf96fe3ca925ef41f6c46392287da2f89a458b07213b8b32d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::IAGetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::IAGetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::xe::XeLpg

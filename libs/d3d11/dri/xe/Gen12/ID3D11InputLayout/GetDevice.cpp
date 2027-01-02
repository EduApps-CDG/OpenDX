// OpenDX DRI stub generator SHA-256: 9c1cbda2c8e8799d38a3c0f3247b540f3aa4212dd39190e41db2c6fa464cba27
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11InputLayout::GetDevice. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12

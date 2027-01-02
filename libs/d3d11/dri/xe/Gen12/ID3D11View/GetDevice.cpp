// OpenDX DRI stub generator SHA-256: 6aee52ed9d53f8d9733023d93ae7e35b1a79f3c4068ffcf591165fb4540cafc4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11View::GetDevice. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12

// OpenDX DRI stub generator SHA-256: 5413626a96652d06babcf3966a32ee00370cd3a784f2060ed697d0de1f2cffef
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::AddRef. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing

// OpenDX DRI stub generator SHA-256: db2cb4c9201b67ef98f2f35ea1bf1adb485b616f09eab090e02c2b005937b5e0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc

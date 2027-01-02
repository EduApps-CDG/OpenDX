// OpenDX DRI stub generator SHA-256: cc4635d9568a61d9cfe6e8be28483af45eb61a0793ad6f5381b6ef08a535e096
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3

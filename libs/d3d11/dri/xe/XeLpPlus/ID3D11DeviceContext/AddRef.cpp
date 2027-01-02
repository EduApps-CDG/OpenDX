// OpenDX DRI stub generator SHA-256: 319f9f528cdad18a8fda3543e01c15e68b00afe393a9731d28883477de8d42cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus

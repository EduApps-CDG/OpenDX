// OpenDX DRI stub generator SHA-256: 4821b7aff5f9e662451ab7e843ebefe4fa3dd21cfadbdbe45ec2986667516912
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p

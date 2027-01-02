// OpenDX DRI stub generator SHA-256: affa04122cb035acf9afdf7c4497e96b524d87b5ace38bf73e197e34a2b91c92
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3

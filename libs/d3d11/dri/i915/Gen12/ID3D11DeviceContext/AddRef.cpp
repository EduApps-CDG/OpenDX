// OpenDX DRI stub generator SHA-256: ff6cc153b6665e3535126ea54fdd214d678c10615c7038003af865e1f064f802
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12

// OpenDX DRI stub generator SHA-256: 29dd1fd23b677db583a00f31e3108cfb50024911bd46a0704862526a68e5251e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake

// OpenDX DRI stub generator SHA-256: 7589614850226f901b28736f56699bd1bbd0394b22091adf8d69980e1c1ba99e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake

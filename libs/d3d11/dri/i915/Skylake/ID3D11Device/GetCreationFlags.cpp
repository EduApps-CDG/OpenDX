// OpenDX DRI stub generator SHA-256: 094e785b2ae5419fb3740fb5b30fe6a82111e417d4353029c5fe665c58f55824
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake

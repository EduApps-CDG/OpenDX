// OpenDX DRI stub generator SHA-256: fb5060a223690237c3b4a010c7b13142dcf2b1de4a028f1715e50009cecc71a2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake

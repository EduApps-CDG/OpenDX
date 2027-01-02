// OpenDX DRI stub generator SHA-256: 4581e684870a19c6618f0ef45963278b43d2e0d8bfe2899f497bf719f6cab942
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11InputLayout::GetDevice to the previous GPU generation. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11InputLayoutStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IvyBridge

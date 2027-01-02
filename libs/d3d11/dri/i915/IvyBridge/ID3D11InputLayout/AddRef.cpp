// OpenDX DRI stub generator SHA-256: d5be7b7d4befcb0967c9a62ebcf26dc6b122bea77234cc63984ebae25eb7d395
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge

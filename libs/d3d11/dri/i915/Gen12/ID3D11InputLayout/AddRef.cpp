// OpenDX DRI stub generator SHA-256: 8e5ac3e86b6bb9bffea24711ac77bd8b34c6be093c8dc964e2b7c94e31e985ec
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12

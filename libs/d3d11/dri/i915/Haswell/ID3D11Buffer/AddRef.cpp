// OpenDX DRI stub generator SHA-256: b0ce95fd7d4d5854b676da522100e0f66c7731a068d84f1112dafdbee14b1b4e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell

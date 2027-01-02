// OpenDX DRI stub generator SHA-256: 7392a1cc79a2690857b4170b17198d05727651eda05594b806c9e52d0eb8db47
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge

// OpenDX DRI stub generator SHA-256: 93acf060360eab881cdd7ae0baded933f34d62d49bb2d9bc8d9d40f67a1a9ad5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell

// OpenDX DRI stub generator SHA-256: e3fbe081b5ad571e0dcd4b316b5a9ccecee40afabdf4621ea1720e12e6fe29d6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge

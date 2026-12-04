// OpenDX DRI stub generator SHA-256: ad6f323e8e305d729c847be5fa14fd9ec8c9669cfa9329f350baa7d64549d1b2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake

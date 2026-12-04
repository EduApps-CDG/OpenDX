// OpenDX DRI stub generator SHA-256: 932014eb0719771adcfea89a3ee26a26ea6933a5986a20236a345dd42494a541
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake

// OpenDX DRI stub generator SHA-256: 3399cd07d732a4c91ead4a30e1f889524a17a5586700358a4a5a681de1357482
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake

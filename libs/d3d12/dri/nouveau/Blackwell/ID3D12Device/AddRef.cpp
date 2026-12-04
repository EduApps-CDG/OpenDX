// OpenDX DRI stub generator SHA-256: e3e649d486451f200d123fe3aac6bb367db25b84581860a3e6397d255942baec
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

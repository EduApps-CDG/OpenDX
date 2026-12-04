// OpenDX DRI stub generator SHA-256: 6928a079e3d1aa70ec6835ca39f60a9fb9597031e274cb9f8dc6d9de4debf237
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

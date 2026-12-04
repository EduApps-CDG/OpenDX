// OpenDX DRI stub generator SHA-256: d7ed904e56e2d7534d2ba9080ebd16290ff45feb2253be48ac70d1ecfb27f90a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

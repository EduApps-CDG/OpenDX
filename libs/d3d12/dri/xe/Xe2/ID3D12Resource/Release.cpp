// OpenDX DRI stub generator SHA-256: e8cc5efdde6a563342113390d78b41249b14423d37703932c98c6c39a632d713
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2

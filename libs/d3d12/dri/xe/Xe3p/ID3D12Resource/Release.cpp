// OpenDX DRI stub generator SHA-256: 9d335ea61b91e26db611642ea9e84eddf1a76604050969c37737ec8b36664eeb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p

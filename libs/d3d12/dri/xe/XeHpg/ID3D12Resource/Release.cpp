// OpenDX DRI stub generator SHA-256: acefd5dd29e520e25f3addbf6efa3ea264c13098336fc8e6976921f6f1e06f8f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg

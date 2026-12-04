// OpenDX DRI stub generator SHA-256: 000cd4392d6e34dfc7201995c5bf455129027bb12465fbaec41ea2ca7f17f952
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg

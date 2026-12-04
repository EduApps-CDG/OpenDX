// OpenDX DRI stub generator SHA-256: f0cd9384c286470a9a1eb360281ddf459719237ef67b742af023bec651b7558f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

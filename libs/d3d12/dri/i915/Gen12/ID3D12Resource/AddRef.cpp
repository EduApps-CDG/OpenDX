// OpenDX DRI stub generator SHA-256: 7e336042255e0c4cfa502e47a2314c3fb8067e454139576daf020af9f8cab76a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12

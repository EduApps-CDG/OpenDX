// OpenDX DRI stub generator SHA-256: 20640fd025874ffc372ebcd0d8a8fb0d91abc584bc623d468cf76a124d2fd547
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

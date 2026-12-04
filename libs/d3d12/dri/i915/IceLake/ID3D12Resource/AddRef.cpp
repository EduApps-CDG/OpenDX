// OpenDX DRI stub generator SHA-256: 74089e0c5254272da41f49e99a8be0a7b09962224e2196e7192a47a2c0ab4f35
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake

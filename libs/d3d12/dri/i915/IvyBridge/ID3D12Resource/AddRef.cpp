// OpenDX DRI stub generator SHA-256: 8aaa568c86dab2cec8c9011552336c7b5dfe0511a9970bfe6dc996b9cd04cc1c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge

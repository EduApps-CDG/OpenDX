// OpenDX DRI stub generator SHA-256: af10ec1107e17ff1c0c32090794b479ebb12a8b8c72a513999cc6111e1924cfa
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge

// OpenDX DRI stub generator SHA-256: 2998e58cfb833bf65d2777397615b3ebf911b7768178bf7a93e0d7fa89d51945
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12FenceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge

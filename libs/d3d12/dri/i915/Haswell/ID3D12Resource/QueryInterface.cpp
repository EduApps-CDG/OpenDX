// OpenDX DRI stub generator SHA-256: 741a5efc254b71293fef161fbeaf5f0d4f8741575c6af4151dd5126068046e1b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell

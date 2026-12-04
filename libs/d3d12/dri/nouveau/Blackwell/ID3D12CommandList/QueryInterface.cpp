// OpenDX DRI stub generator SHA-256: 68adc92ee3e51e036094a1f0d16f1a908a520819c385cadc4afb27bfd2c11895
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

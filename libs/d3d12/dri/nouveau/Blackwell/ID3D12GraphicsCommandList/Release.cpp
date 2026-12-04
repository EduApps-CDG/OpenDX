// OpenDX DRI stub generator SHA-256: 7271d231e100a1abe767350787aa5d8e0d49a081c8b5359f725248d1f4d8a14c
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

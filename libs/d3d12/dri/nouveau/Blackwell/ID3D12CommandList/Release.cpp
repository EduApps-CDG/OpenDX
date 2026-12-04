// OpenDX DRI stub generator SHA-256: da452404bdff47ee20050940ac75759bf764809f4b45d3aea9f5591b3882ab51
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

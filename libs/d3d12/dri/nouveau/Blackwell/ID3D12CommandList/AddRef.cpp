// OpenDX DRI stub generator SHA-256: de59c3ca2c37246774e57a41aa7d852610975ec01d1d741b50340c59652cf8ba
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

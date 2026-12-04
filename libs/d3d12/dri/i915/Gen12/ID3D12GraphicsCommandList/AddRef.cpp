// OpenDX DRI stub generator SHA-256: 8b67f6b38eddf467887e7872dcb4cc60665bcefcc5de6bd5ebdc052901e737cf
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12

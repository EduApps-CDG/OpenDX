// OpenDX DRI stub generator SHA-256: a090322df3295702b9aaa483c7f7be2ca174116317059d06df026031949f1450
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

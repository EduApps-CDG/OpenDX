// OpenDX DRI stub generator SHA-256: 0fa4b2a459206d9822096debdabc36f0867f79690f06c57b07145f833694f8f9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg

// OpenDX DRI stub generator SHA-256: 38962e02c3ce4b2b0c497de831fb045d8c7224ae41df5fe5b2635e081e94de74
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

// OpenDX DRI stub generator SHA-256: bf58f3f45daaa6c254db1e9785261112f1e28d78a6973a07b5530bb68ac8c547
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

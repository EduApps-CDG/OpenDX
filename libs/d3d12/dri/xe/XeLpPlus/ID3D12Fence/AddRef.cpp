// OpenDX DRI stub generator SHA-256: 02f2a3e1eb6be550235672536b160aa2ab23e20af9158337674835f4885e96ec
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

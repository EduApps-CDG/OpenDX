// OpenDX DRI stub generator SHA-256: bf0911ffaf67bdea18aa9101925965e8d2568b58d993acb26cbfe3dec1cc4a04
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg

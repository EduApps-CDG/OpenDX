// OpenDX DRI stub generator SHA-256: ac07091a4ff4039a1ab82a5eb38ba43539e26add2f06c04ad374d5b924bd32d0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg

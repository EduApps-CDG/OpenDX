// OpenDX DRI stub generator SHA-256: c79b63d2b3300129be81351b30562f44565fa8e89d2f2ce4a1f7487680d5d3cb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg

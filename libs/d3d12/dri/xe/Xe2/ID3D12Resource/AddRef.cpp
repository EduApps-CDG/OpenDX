// OpenDX DRI stub generator SHA-256: c25d4da06cfdc152ab07975562ed8f10b6ae2b398b8fdbc75fe61779c61264cf
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2

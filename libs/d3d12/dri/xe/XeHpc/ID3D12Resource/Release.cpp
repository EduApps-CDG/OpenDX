// OpenDX DRI stub generator SHA-256: 4f89b3d1c462c6adad29a63f6bb66d7382238d47cd87defad4f1e28663d977c5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc

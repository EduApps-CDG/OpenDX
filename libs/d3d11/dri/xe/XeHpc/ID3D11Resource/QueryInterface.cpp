// OpenDX DRI stub generator SHA-256: 5a6d4629017dd1fb8fa141b974a44a85c6827521996e3553c402590e19f03823
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeHpc

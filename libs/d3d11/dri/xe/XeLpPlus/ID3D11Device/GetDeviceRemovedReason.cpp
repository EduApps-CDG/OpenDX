// OpenDX DRI stub generator SHA-256: 6410b4fd67bda6d8ec434fd4bfe3827e73279e61af01ce3f98e752f8b9ee0677
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus

// OpenDX DRI stub generator SHA-256: d1551b4414b7247566f3387f382e54939031a87f62f4b24d7db8d3f127b74732
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceChild::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceChildStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe2

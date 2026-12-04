// OpenDX DRI stub generator SHA-256: 438171e7bd6fd2f1176f96950279f9d30eba05fe6fbbdcc28f296312101aa12f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::IDXGIObject& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus

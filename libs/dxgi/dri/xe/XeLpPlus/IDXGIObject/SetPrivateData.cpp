// OpenDX DRI stub generator SHA-256: e429a6e458d92f2ed1d9e6c39529380944fc934e623a708e3551030ccf9ba269
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus

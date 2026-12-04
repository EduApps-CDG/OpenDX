// OpenDX DRI stub generator SHA-256: 4a03d8bbdd09e16c344f76b534a6598b69e2bd92a7dac77829fda704101a8b35
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus

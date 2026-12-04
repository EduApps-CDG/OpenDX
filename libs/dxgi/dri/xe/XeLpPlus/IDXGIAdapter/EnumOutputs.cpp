// OpenDX DRI stub generator SHA-256: 43cd657ad572abd86e6511c77dc075cf25cacdcc53ae28488b4b30296d776c4c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus

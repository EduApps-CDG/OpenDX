// OpenDX DRI stub generator SHA-256: 17ee7a8f01af0261a52f37185999ff5d5e3799ed98e2c375db1cb47c0df3a51d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapter1Stub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3

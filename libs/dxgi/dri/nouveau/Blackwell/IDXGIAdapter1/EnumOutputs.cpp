// OpenDX DRI stub generator SHA-256: 555ef36a66d340e30af2b535f9237ead27478446924d4b6ca228dd95b0e9875a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

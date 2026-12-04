// OpenDX DRI stub generator SHA-256: e3ee6bf6ff189021b4eccbcf26507b2e58c962e4d15e963d9d9fc72eff0402f4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3p

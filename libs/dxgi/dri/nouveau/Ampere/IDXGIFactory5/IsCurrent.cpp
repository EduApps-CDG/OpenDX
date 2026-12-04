// OpenDX DRI stub generator SHA-256: 7cc37580718a68f4d4185a11641b6b5181c00612b9583cb85b89911025f57c4e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

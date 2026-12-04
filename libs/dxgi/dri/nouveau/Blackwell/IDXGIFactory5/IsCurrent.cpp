// OpenDX DRI stub generator SHA-256: 43e3323bb469c485da68a7fa714e6123384b94d5afb9c94d729c5dc1c18778b9
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

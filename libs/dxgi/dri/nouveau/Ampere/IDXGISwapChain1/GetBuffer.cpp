// OpenDX DRI stub generator SHA-256: e0144501cbf1065f94a06bcc6629d80c5a428338c868f610a21e634fcd0eb241
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain1Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

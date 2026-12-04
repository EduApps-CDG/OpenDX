// OpenDX DRI stub generator SHA-256: 2d95a85593ab01cfb1200cd406ac48951143ee2d377e2ef523d8748f7b873c5c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake

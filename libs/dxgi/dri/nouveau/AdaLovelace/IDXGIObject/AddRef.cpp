// OpenDX DRI stub generator SHA-256: 1c774d7e9334915cc76fa822e94a6e91188fc853f2294df41176fb2d6aeb4c39
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace

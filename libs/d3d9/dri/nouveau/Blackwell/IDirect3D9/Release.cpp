// OpenDX DRI stub generator SHA-256: 05e4a3acfc845786c7e0a7ca78d2a61dc0a179d82422748a0dc618f59d080402
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell

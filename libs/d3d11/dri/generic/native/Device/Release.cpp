#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Device::Release on the retained native object. */
ULONG WINAPI Device::nativeRelease() { return Object::nativeRelease(); }

}

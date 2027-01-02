#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Device::AddRef on the retained native object. */
ULONG WINAPI Device::nativeAddRef() { return Object::nativeAddRef(); }

}

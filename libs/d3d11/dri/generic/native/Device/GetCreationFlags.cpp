#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Device::GetCreationFlags on the retained native object. */
UINT Device::nativeGetCreationFlags() { return flags; }

}

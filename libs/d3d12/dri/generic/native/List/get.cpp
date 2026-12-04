#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Resolves a resource owned by this list's device. */
Resource* List::get(ID3D12Resource* object) const {
        auto* resource = dynamic_cast<Resource*>(object);
        return resource && resource->owner == owner ? resource : nullptr;
    }

} // namespace odx::dri::d3d12::native

#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Reserves a contiguous range of checked CPU and GPU handles. */
Heap::Heap(std::shared_ptr<State> owner, const D3D12_DESCRIPTOR_HEAP_DESC& desc)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), start(this->owner->nextDescriptor), desc(desc) {
        UINT i = 0;
        try {
            // Install each handle's heap type for later validation.
            for (; i < desc.NumDescriptors; ++i) this->owner->descriptors.emplace(start + i, Descriptor{desc.Type});
        } catch (...) {
            // Roll back a partially populated descriptor heap.
            while (i) this->owner->descriptors.erase(start + --i);
            throw;
        }
        this->owner->nextDescriptor += desc.NumDescriptors;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Removes all handles before releasing the heap. */
Heap::~Heap() {
        // Do not leave stale descriptors visible to subsequently recorded commands.
        for (UINT i = 0; i < desc.NumDescriptors; ++i) owner->descriptors.erase(start + i);
    }

} // namespace odx::dri::d3d12::native

#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Retains the internal table without changing the COM virtual layout. */
template<class Interface, class Derived>
Object<Interface, Derived>::Object(odx::dri::Generation generation)
#ifdef OPENDX_NATIVE_DRI
    : driOperations(&odx::dri::d3d12::Dispatch<Interface>::get(generation))
#endif
{
#ifndef OPENDX_NATIVE_DRI
    (void)generation;
#endif
}
template Object<ID3D12Resource, Resource>::Object(odx::dri::Generation);
template Object<ID3D12DescriptorHeap, Heap>::Object(odx::dri::Generation);
template Object<ID3D12RootSignature, Root>::Object(odx::dri::Generation);
template Object<ID3D12PipelineState, Pipeline>::Object(odx::dri::Generation);
template Object<ID3D12CommandAllocator, Allocator>::Object(odx::dri::Generation);
template Object<ID3D12Fence, Fence>::Object(odx::dri::Generation);
template Object<ID3D12GraphicsCommandList, List>::Object(odx::dri::Generation);
template Object<ID3D12CommandQueue, Queue>::Object(odx::dri::Generation);
template Object<ID3D12Device, Device>::Object(odx::dri::Generation);

} // namespace odx::dri::d3d12::native

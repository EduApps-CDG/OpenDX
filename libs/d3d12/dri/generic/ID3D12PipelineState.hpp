// OpenDX DRI stub generator SHA-256: 593d27f386db80dae18893517753d5afcdcf28d0d9def856f89003069387d655
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12PipelineState. */
class ID3D12PipelineStateContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12PipelineStateContract() = default;
    /** Defines the ID3D12PipelineState::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12PipelineState::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12PipelineState::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
};

} // namespace odx::dri::d3d12::generic

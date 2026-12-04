// OpenDX DRI stub generator SHA-256: ee9f49c42a4cdd79102b9d645e2c0adcfa57abfaf1871cbebb5ec13f427157a8
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12PipelineState. */
class ID3D12PipelineStateContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12PipelineStateContract() = default;
    /** Defines the ID3D12PipelineState::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12PipelineState::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12PipelineState& receiver) = 0;
    /** Defines the ID3D12PipelineState::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12PipelineState& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic

#include "../../../../native/viewport.h"

#if defined(__x86_64__)
#include <emmintrin.h>
#endif

/** Sets a viewport contained by the current render target, preserving state on failure. */
HRESULT WINAPI IDirect3DDevice9::SetViewport(const D3DVIEWPORT9* requested) {
#if defined(__x86_64__)
    if (!requested) return D3DERR_INVALIDCALL;

    const auto* bytes = reinterpret_cast<const unsigned char*>(requested);
    const auto rectangle = _mm_loadu_si128(reinterpret_cast<const __m128i_u*>(bytes));
    const auto depth = _mm_loadl_epi64(reinterpret_cast<const __m128i_u*>(bytes + 16));
    const auto zero = _mm_setzero_si128();
    static_assert(sizeof(renderTarget) == 8);
    const auto limits = _mm_unpacklo_epi32(
        _mm_loadl_epi64(reinterpret_cast<const __m128i_u*>(&renderTarget)), zero);
    // Widen both coordinate pairs before adding, then test the sign of each 64-bit remainder.
    const auto end = _mm_add_epi64(_mm_unpacklo_epi32(rectangle, zero), _mm_unpackhi_epi32(rectangle, zero));
    const auto remaining = _mm_sub_epi64(limits, end);
    // Align zero-width and zero-height flags with the sign words of their remainders.
    const auto empty = _mm_shuffle_epi32(_mm_cmpeq_epi32(rectangle, zero), _MM_SHUFFLE(3, 3, 2, 2));
    const auto invalid = _mm_movemask_ps(_mm_castsi128_ps(_mm_or_si128(remaining, empty))) & 0xa;

    // Compare 0 <= MinZ <= MaxZ <= 1 in parallel. Unordered inputs fail the comparison.
    const auto range = _mm_castsi128_ps(depth);
    const auto low = _mm_unpacklo_ps(_mm_setzero_ps(), range);
    const auto lower = _mm_shuffle_ps(low, range, _MM_SHUFFLE(1, 1, 1, 0));
    const auto upper = _mm_movelh_ps(range, _mm_set1_ps(1.0f));
    const auto ordered = _mm_movemask_ps(_mm_cmple_ps(lower, upper));
    if (invalid || ordered != 0xf) return D3DERR_INVALIDCALL;

    // Commit exactly the loaded rectangle and depth after both validations succeed.
    auto* destination = reinterpret_cast<unsigned char*>(&viewport);
    _mm_storeu_si128(reinterpret_cast<__m128i_u*>(destination), rectangle);
    _mm_storel_epi64(reinterpret_cast<__m128i_u*>(destination + 16), depth);
#else
    // Validate before copying the caller's state.
    if (!odx_d3d9_valid_viewport(requested, renderTarget.width, renderTarget.height)) {
        return D3DERR_INVALIDCALL;
    }
    viewport = *requested;
#endif
    return D3D_OK;
}

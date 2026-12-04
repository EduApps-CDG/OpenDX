// Native operations shared with idirect3d9.cpp.

    const ULONG remaining = __atomic_sub_fetch(&m_cRef, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;

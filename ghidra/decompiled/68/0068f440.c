
void Water0Ripple_AtexitRelease(void)

{
  uint uVar1;
  
  if ((DAT_00c7fcd6 & 1) == 0) {
    DAT_00c7fcd6 = DAT_00c7fcd6 | 1;
    uVar1 = 0;
    if (DAT_00c800dc != 0) {
      do {
        NTempest_C3Vector_FreeStorage();
        Water0Ripple_UnlinkNode();
        Water0Ripple_UnlinkNode();
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00c800dc);
    }
    if (DAT_00c800e0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c800e0,s___AVWater0Ripple___0086a294,0xfffffffe,0);
    }
  }
  return;
}


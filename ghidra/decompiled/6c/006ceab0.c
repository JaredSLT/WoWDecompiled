
void C2Vector_C3Vector_AtexitFreeElements(void)

{
  uint uVar1;
  
  if (DAT_00ce9980 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9980,s__G_0084f2d0,0xfffffffe,0);
  }
  if (DAT_00ce9974 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9974,s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
  }
  if (DAT_00ce9968 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9968,s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
  }
  uVar1 = 0;
  if (DAT_00ce9958 != 0) {
    do {
      TrivialScalarDeletingDtor(0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ce9958);
  }
  if (DAT_00ce995c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce995c,s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  uVar1 = 0;
  if (DAT_00ce994c != 0) {
    do {
      SMem3_FreeLockedAlways1_34(0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ce994c);
  }
  if (DAT_00ce9950 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9950,s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
  }
  if (DAT_00ce9944 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9944,s__M_0082f250,0xfffffffe,0);
  }
  SMem3_FreeField8TagM();
  SMem3_FreeField8TagE();
  CImVector_FreeData();
  return;
}



void CImVector_C3Vector_AtexitFree(void)

{
  if (DAT_00ce99c0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce99c0,s__G_0084f2d0,0xfffffffe,0);
  }
  if (DAT_00ce99b4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce99b4,s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
  }
  if (DAT_00ce99a8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce99a8,s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  return;
}


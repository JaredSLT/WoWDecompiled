
void TEXTLINETEXTURE_ReleasePool(void)

{
  uint uVar1;
  
  DAT_00c2b9c8 = 0;
  while (((uVar1 = DAT_00c2b9bc, (DAT_00c2b9bc & 1) == 0 && (DAT_00c2b9bc != 0)) &&
         (DAT_00c2b9bc != 0))) {
    CImVector_VERT_UnlinkRelease();
    SMem3_FreeLockedAlways1(uVar1,s___AUTEXTLINETEXTURE___0085f6a4,0xfffffffe,0);
  }
  return;
}


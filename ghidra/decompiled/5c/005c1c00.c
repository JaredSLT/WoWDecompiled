
void __fastcall CGxFont_Release(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    CGxFont_DtorDrainTexRowsAndHashes();
    SMem3_FreeLockedAlways1(iVar1,s___AUCGxFont___0085f554,0xfffffffe,0);
  }
  *param_1 = 0;
  return;
}


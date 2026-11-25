
void __fastcall Unit_C_FinishEffectFlag8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if ((*(byte *)(iVar1 + 0x2c) & 8) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x8c);
  }
  CEffect_Finish();
  return;
}


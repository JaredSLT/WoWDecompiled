
void __fastcall Unit_C_FreeMissilesAtB0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  while (iVar1 != 0) {
    CMissile_FreeReasonAndReleaseChunk();
    iVar1 = *(int *)(param_1 + 0xb0);
  }
  return;
}


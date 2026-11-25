
void __fastcall Unit_C_FreeMissilesAtAc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xac);
  while (iVar1 != 0) {
    CMissile_FreeReasonAndReleaseChunk();
    iVar1 = *(int *)(param_1 + 0xac);
  }
  return;
}


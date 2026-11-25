
int __fastcall Unit_C_ActiveSoundRow(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb44);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xb40);
  }
  return iVar1;
}


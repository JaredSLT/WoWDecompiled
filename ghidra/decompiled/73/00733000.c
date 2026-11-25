
int __fastcall BoundLen_Shift12_If_Fields28_48_Are0f(int param_1,uint param_2)

{
  int iVar1;
  
  if ((((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x28) == 0xf)) && (*(int *)(iVar1 + 0x48) == 0xf)) {
    return (param_2 >> 0xc) + 0xb + param_2 + (param_2 >> 0xe);
  }
  return (param_2 + 7 >> 3) + 0xb + param_2 + (param_2 + 0x3f >> 6);
}


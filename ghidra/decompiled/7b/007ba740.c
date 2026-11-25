
void __fastcall ZeroStride28At38_UnlessFloat0Is7ffd74(int param_1)

{
  int extraout_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar1 = iVar2 * 0x28;
    do {
      iVar1 = iVar1 + -0x28;
      if (*(float *)(*(int *)(param_1 + 0x38) + iVar1) != DAT_007ffd74) {
        StoreZeroAtParamDword(*(int *)(param_1 + 0x38) + iVar1);
        param_1 = extraout_ECX;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


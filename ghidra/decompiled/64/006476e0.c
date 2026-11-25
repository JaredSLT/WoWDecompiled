
bool __fastcall SComp_InflateRefillUntilOut(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = param_2;
  do {
    if ((*(undefined4 **)(param_1 + 0x1c))[1] == 0) {
      **(undefined4 **)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
      iVar1 = Crt_fread(**(undefined4 **)(param_1 + 0x1c),1,0x1000,*(undefined4 *)(param_1 + 4));
      if (0 < iVar1) {
        *(int *)(*(int *)(param_1 + 0x1c) + 4) = iVar1;
      }
    }
    iVar1 = zlib_inflate();
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x10) == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = param_3;
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_3;
      return true;
    }
    if (iVar1 == 1) {
      if (param_4 != (int *)0x0) {
        *param_4 = param_3 - *(int *)(*(int *)(param_1 + 0x1c) + 0x10);
      }
      *(int *)(param_1 + 0x20) =
           *(int *)(param_1 + 0x20) + (param_3 - *(int *)(*(int *)(param_1 + 0x1c) + 0x10));
      return param_3 != *(int *)(*(int *)(param_1 + 0x1c) + 0x10);
    }
  } while (iVar1 == 0);
  return false;
}


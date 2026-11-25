
int __fastcall M2CacheEntry_Release(int *param_1)

{
  int iVar1;
  
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    if ((param_1[1] == 0) || (param_1[0x49] == 0)) {
      M2CacheEntry_Destroy();
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
      return 0;
    }
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    param_1[7] = iVar1;
    param_1[5] = *(int *)(param_1[1] + 0x10);
    param_1[6] = 0;
    **(undefined4 **)(param_1[1] + 0x10) = param_1;
    *(int **)(param_1[1] + 0x10) = param_1 + 6;
  }
  return *param_1;
}


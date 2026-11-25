
undefined4 __fastcall Table884c20_StoreKeyValue(int param_1,int param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = 0;
    while ((*(int *)(uVar1 * 8 + 0x884c24) != 0 && ((&DAT_00884c20)[uVar1 * 2] != param_1))) {
      uVar1 = uVar1 + 1;
      if (7 < uVar1) {
        return 0;
      }
    }
    (&DAT_00884c20)[uVar1 * 2] = param_1;
    *(int *)(uVar1 * 8 + 0x884c24) = param_2;
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}


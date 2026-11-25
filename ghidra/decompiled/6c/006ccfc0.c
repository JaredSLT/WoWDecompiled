
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void FFX_Init_ffxRectangle_gxMultisample(void)

{
  int iVar1;
  
  DAT_00ce8a04 = CVar_find_or_insert(1,&DAT_0082e748,ConsoleCmd_WriteEnabledOrDisabled,1,0,0);
  DAT_00ce8a00 = CVar_find_or_insert(1,&DAT_0082e748,ConsoleCmd_WriteEnabledOrDisabled,1,0,0);
  DAT_00ce89fc = StormHashC4edb0_FindEqualName();
  DAT_00ce8b5c = 0;
  DAT_00ce8b60 = 0;
  DAT_00ce8b64 = 0;
  DAT_00ce8b68 = 0;
  DAT_00ce8b6c = 0;
  DAT_00ce8b70 = 0;
  DAT_00ce8b74 = 0;
  DAT_00ce8b78 = 0;
  DAT_00ce8b7c = 0;
  DAT_00ce8b80 = 0;
  DAT_00ce8b84 = 0;
  DAT_00ce8b88 = 0;
  DAT_00ce8b8c = 0;
  DAT_00ce8b90 = 0;
  DAT_00ce8b20 = 0;
  DAT_00ce8b24 = 0;
  DAT_00ce8b28 = 0;
  DAT_00ce8b2c = 0;
  DAT_00ce8b30 = 0;
  DAT_00ce8b34 = 0;
  DAT_00ce8b38 = 0;
  DAT_00ce8b3c = 0;
  DAT_00ce8b40 = 0;
  DAT_00ce8b44 = 0;
  DAT_00ce8b48 = 0;
  DAT_00ce8b4c = 0;
  DAT_00ce8b50 = 0;
  DAT_00ce8b54 = 0;
  DAT_00ce8ae8 = 0;
  DAT_00ce8aec = 0;
  DAT_00ce8af0 = 0;
  DAT_00ce8af4 = 0;
  DAT_00ce8af8 = 0;
  DAT_00ce8afc = 0;
  DAT_00ce8b00 = 0;
  DAT_00ce8b04 = 0;
  DAT_00ce8b08 = 0;
  DAT_00ce8b0c = 0;
  DAT_00ce8b10 = 0;
  DAT_00ce8b14 = 0;
  DAT_00ce8b18 = 0;
  DAT_00ce8b1c = 0;
  DAT_00ce8b98 = 0;
  _DAT_00ce8b9c = 0;
  _DAT_00ce8ba0 = 0;
  DAT_00ce8ba4 = 0;
  DAT_00ce8ba8 = 0;
  _DAT_00ce8bac = 0;
  _DAT_00ce8bb0 = 0;
  DAT_00ce8bb4 = 0;
  if (*(int *)(DAT_00ce8a00 + 0x28) == 0) {
    DAT_00ce8bb4 = 0;
    _DAT_00ce8bb0 = 0;
    _DAT_00ce8bac = 0;
    DAT_00ce8ba8 = 0;
    DAT_00ce8ba4 = 0;
    _DAT_00ce8ba0 = 0;
    _DAT_00ce8b9c = 0;
    DAT_00ce8b98 = 0;
    DAT_00ce8b90 = 0;
    DAT_00ce8b8c = 0;
    DAT_00ce8b88 = 0;
    DAT_00ce8b84 = 0;
    DAT_00ce8b80 = 0;
    DAT_00ce8b7c = 0;
    DAT_00ce8b78 = 0;
    DAT_00ce8b74 = 0;
    DAT_00ce8b70 = 0;
    DAT_00ce8b6c = 0;
    DAT_00ce8b68 = 0;
    DAT_00ce8b64 = 0;
    DAT_00ce8b60 = 0;
    DAT_00ce8b5c = 0;
    DAT_00ce8b54 = 0;
    DAT_00ce8b50 = 0;
    DAT_00ce8b4c = 0;
    DAT_00ce8b48 = 0;
    DAT_00ce8b44 = 0;
    DAT_00ce8b40 = 0;
    DAT_00ce8b3c = 0;
    DAT_00ce8b38 = 0;
    DAT_00ce8b34 = 0;
    DAT_00ce8b30 = 0;
    DAT_00ce8b2c = 0;
    DAT_00ce8b28 = 0;
    DAT_00ce8b24 = 0;
    DAT_00ce8b20 = 0;
    DAT_00ce8b1c = 0;
    DAT_00ce8b18 = 0;
    DAT_00ce8b14 = 0;
    DAT_00ce8b10 = 0;
    DAT_00ce8b0c = 0;
    DAT_00ce8b08 = 0;
    DAT_00ce8b04 = 0;
    DAT_00ce8b00 = 0;
    DAT_00ce8afc = 0;
    DAT_00ce8af8 = 0;
    DAT_00ce8af4 = 0;
    DAT_00ce8af0 = 0;
    DAT_00ce8aec = 0;
    DAT_00ce8ae8 = 0;
    DAT_00ce89f8 = 0;
    return;
  }
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if ((((*(int *)(iVar1 + 0x98) != 10) && (iVar1 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar1 + 0x98) != 6)) &&
      (iVar1 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar1 + 0x98) != 7)) &&
     (iVar1 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar1 + 0x98) != 8)) {
    DAT_00ce89f8 = 0;
    return;
  }
  DAT_00ce89f8 = 1;
  return;
}


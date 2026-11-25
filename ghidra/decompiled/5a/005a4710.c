
undefined4 __fastcall Tga_EncodeRle(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  local_c = *(int *)(param_1 + 4);
  if (local_c == 0) {
    SErr_SetCachedError(0xf7200081);
    return 0;
  }
  if (8 < *(byte *)(param_1 + 10)) {
    SErr_SetCachedError(0xf7200083);
    return 0;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(param_1 + 0x3c),s_E__build_buildWoW_ENGINE_Source__0085c824,
                       0x23f,0);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  uVar3 = (uint)*(ushort *)(param_1 + 0x16);
  local_8 = iVar1;
  do {
    if (uVar3 == 0) {
      *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + '\b';
      SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 4),s_E__build_buildWoW_ENGINE_Source__0085c824,0x24d,0)
      ;
      *(int *)(param_1 + 4) = iVar1;
      return 1;
    }
    iVar2 = Tga_EncodeRleRow(&local_c,&local_8);
    uVar3 = uVar3 - 1;
  } while (iVar2 != 0);
  SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_ENGINE_Source__0085c824,0x248,0);
  *(uint *)(param_1 + 0x3c) =
       ((int)(*(byte *)(param_1 + 0x18) + 7) >> 3) * (uint)*(ushort *)(param_1 + 0x14) *
       (uint)*(ushort *)(param_1 + 0x16);
  return 1;
}


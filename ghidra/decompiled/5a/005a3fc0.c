
undefined4 __thiscall Tga_AddAlpha(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = SErr_Field4OrCacheF720007f();
  if (iVar1 == 0) {
    return 0;
  }
  if ((8 < *(byte *)(param_1 + 10)) && (*(byte *)(param_1 + 10) < 0xc)) {
    SErr_SetCachedError(0xf7200083);
    return 0;
  }
  if ((*(byte *)(param_1 + 0x19) & 0xf) != 0) {
    Tga_CompactRowIfAlphaNibble8();
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8((((int)(*(byte *)(param_1 + 0x18) + 7) >> 3) + 1) *
                       (uint)*(ushort *)(param_1 + 0x16) * (uint)*(ushort *)(param_1 + 0x14),
                       s_E__build_buildWoW_ENGINE_Source__0085c824,0x147,0);
  if (iVar1 == 0) {
    return 0;
  }
  Tga_AppendAlpha(iVar1,*(undefined4 *)(param_1 + 4),param_2);
  SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 4),s_E__build_buildWoW_ENGINE_Source__0085c824,0x14b,0);
  *(int *)(param_1 + 4) = iVar1;
  return 1;
}


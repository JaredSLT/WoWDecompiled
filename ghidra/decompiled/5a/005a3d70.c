
undefined4 __thiscall Tga_ReadRle(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (((param_2 & 1) == 0) || (param_2 = 1, (*(byte *)((int)param_1 + 0x19) & 0xf) != 0)) {
    param_2 = 0;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8((uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)((int)param_1 + 0x16) *
                       param_2 + ((int)(*(byte *)(param_1 + 6) + 7) >> 3) *
                                 (uint)*(ushort *)(param_1 + 5) *
                                 (uint)*(ushort *)((int)param_1 + 0x16),
                       s_E__build_buildWoW_ENGINE_Source__0085c824,0xfe,0);
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = SFile_SizeByKindOrView124(*param_1,0);
  iVar2 = Tga_PixelOffset();
  iVar1 = iVar1 - iVar2;
  if (iVar1 == -1) {
    return 0;
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(iVar1,s_E__build_buildWoW_ENGINE_Source__0085c824,0x104,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar3 = Tga_PixelOffset(0,0);
  iVar4 = SFile2_SetFilePointer(*param_1,uVar3,uVar5,uVar6);
  if (iVar4 == -1) {
    return 0;
  }
  iVar1 = SFile_ReadSyncOrEnqueueByKind(*param_1,iVar2,iVar1,0,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = Tga_DecodeRle(iVar2,(uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)((int)param_1 + 0x16)
                             * param_2 + param_1[1]);
  SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_ENGINE_Source__0085c824,0x10f,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    Tga_AppendAlpha(param_1[1],
                 (uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)((int)param_1 + 0x16) +
                 param_1[1],0);
  }
  return 1;
}


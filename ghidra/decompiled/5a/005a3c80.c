
undefined4 __thiscall Tga_ReadRaw(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (((param_2 & 1) == 0) || (param_2 = 1, (*(byte *)((int)param_1 + 0x19) & 0xf) != 0)) {
    param_2 = 0;
  }
  uVar5 = 0;
  uVar4 = 0;
  uVar1 = Tga_PixelOffset(0,0);
  iVar2 = SFile2_SetFilePointer(*param_1,uVar1,uVar4,uVar5);
  if (iVar2 == -1) {
    return 0;
  }
  iVar3 = ((int)(*(byte *)(param_1 + 6) + 7) >> 3) * (uint)*(ushort *)(param_1 + 5) *
          (uint)*(ushort *)((int)param_1 + 0x16);
  iVar2 = SMem3_AllocThenZeroIfFlag8((uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)((int)param_1 + 0x16) *
                       param_2 + iVar3,s_E__build_buildWoW_ENGINE_Source__0085c824,0xea,0);
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = SFile_ReadSyncOrEnqueueByKind(*param_1,(uint)*(ushort *)(param_1 + 5) *
                                (uint)*(ushort *)((int)param_1 + 0x16) * param_2 + iVar2,iVar3,0,0,0
                      );
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    Tga_AppendAlpha(param_1[1],
                 (uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)((int)param_1 + 0x16) +
                 param_1[1],0);
  }
  return 1;
}


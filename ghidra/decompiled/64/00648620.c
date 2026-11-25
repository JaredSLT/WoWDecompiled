
undefined4
SFile2_LoadFile(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar1 = SFile2_OpenFile(param_1,param_2,param_6,&param_6);
  iVar6 = param_6;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = SFile_SizeByKindOrView124(param_6,0);
  iVar2 = SMem3_AllocThenZeroIfFlag8(iVar1 + param_5,s_E__build_buildWoW_Storm_Source_S_00865b94,0x4d3,0);
  if (param_7 != 0) {
    *(undefined4 *)(iVar6 + 0x58) = 1;
  }
  iVar3 = SFile_ReadSyncOrEnqueueByKind(iVar6,iVar2,iVar1,param_4,param_7,0);
  if (iVar3 != 0) {
    if (param_5 != 0) {
      puVar5 = (undefined4 *)(iVar2 + iVar1);
      for (uVar4 = param_5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (param_5 = param_5 & 3; iVar6 = param_6, param_5 != 0; param_5 = param_5 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    *param_3 = iVar2;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
    }
    if (param_7 == 0) {
      SFile_CloseAndFreeFile(iVar6);
    }
    return 1;
  }
  SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_Storm_Source_S_00865b94,0x4d9,0);
  SFile_CloseAndFreeFile(iVar6);
  return 0;
}



/* re-view.md: size stated next to this address */

uint __thiscall LightRec_Copy(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,4,0,0,0);
  iVar4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xc,4,0,0,0);
  iVar5 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x10,4,0,0,0);
  iVar6 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x14,4,0,0,0);
  iVar7 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x18,4,0,0,0);
  iVar8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1c,0x14,0,0,0);
  if (((((((iVar8 == 0 || iVar7 == 0) || iVar6 == 0) || iVar5 == 0) || iVar4 == 0) || iVar3 == 0) ||
      iVar2 == 0) || iVar1 == 0) {
    uVar9 = ConsoleClient_WriteLine();
    return uVar9 & 0xffffff00;
  }
  return 1;
}


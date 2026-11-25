
uint __thiscall CreatureSoundDataRec_Copy(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,4,0,0,0);
  iVar4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xc,4,0,0,0);
  iVar5 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x10,4,0,0,0);
  iVar6 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x14,4,0,0,0);
  iVar7 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x18,4,0,0,0);
  iVar8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1c,4,0,0,0);
  iVar9 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x20,4,0,0,0);
  iVar10 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x24,4,0,0,0);
  iVar11 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x28,4,0,0,0);
  iVar12 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x2c,4,0,0,0);
  iVar13 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x30,4,0,0,0);
  iVar14 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x34,4,0,0,0);
  iVar15 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x38,0x10,0,0,0);
  iVar16 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x48,0x10,0,0,0);
  iVar17 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x58,4,0,0,0);
  iVar18 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x5c,4,0,0,0);
  iVar19 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x60,4,0,0,0);
  iVar20 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 100,4,0,0,0);
  iVar21 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x68,4,0,0,0);
  iVar22 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x6c,4,0,0,0);
  iVar23 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x70,4,0,0,0);
  iVar24 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x74,4,0,0,0);
  if (((((((((((((((((((((((iVar24 == 0 || iVar23 == 0) || iVar22 == 0) || iVar21 == 0) ||
                        iVar20 == 0) || iVar19 == 0) || iVar18 == 0) || iVar16 == 0) || iVar15 == 0)
                   || iVar17 == 0) || iVar14 == 0) || iVar13 == 0) || iVar12 == 0) || iVar11 == 0)
              || iVar10 == 0) || iVar9 == 0) || iVar8 == 0) || iVar7 == 0) || iVar6 == 0) ||
         iVar5 == 0) || iVar4 == 0) || iVar3 == 0) || iVar2 == 0) || iVar1 == 0) {
    uVar25 = ConsoleClient_WriteLine();
    return uVar25 & 0xffffff00;
  }
  return 1;
}


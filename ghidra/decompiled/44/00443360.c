
undefined4 SFile_ReadQueueWorker_Mark28(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_204 [512];
  
  thunk_Import_TlsSetValue();
  iVar3 = SSync_WaitOne(0);
  do {
    if (iVar3 == 0) {
      Import_SetEvent_2();
      return 0;
    }
    iVar3 = SSync_WaitOne(500);
    if (iVar3 != 0x102) {
      while ((Import_EnterCriticalSection(), puVar2 = DAT_00885690, ((uint)DAT_00885690 & 1) == 0 &&
             (DAT_00885690 != (undefined4 *)0x0))) {
        iVar3 = DAT_00885690[8];
        piVar4 = DAT_00885690 + 8;
        if (iVar3 != 0) {
          uVar1 = DAT_00885690[9];
          if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
            piVar6 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar3 + 4)));
          }
          else {
            piVar6 = (int *)(uVar1 & 0xfffffffe);
          }
          *piVar6 = iVar3;
          *(undefined4 *)(*piVar4 + 4) = puVar2[9];
          *piVar4 = 0;
          puVar2[9] = 0;
        }
        DAT_008856d0 = puVar2;
        Import_LeaveCriticalSection_3();
        if (puVar2[6] != 0) {
          Import_EnterCriticalSection();
        }
        iVar3 = 10;
        do {
          iVar5 = SFile_ReadSyncOrEnqueueByKind(*puVar2,puVar2[1],puVar2[2],0,0,0);
          if (iVar5 != 0) goto LAB_0044345b;
          Import_Sleep();
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        SFile_CopyField10Or0c(*puVar2,local_204,0x200);
LAB_0044345b:
        if (puVar2[6] != 0) {
          Import_LeaveCriticalSection_3();
        }
        Import_EnterCriticalSection();
        iVar3 = *(int *)(DAT_008856c4 + (int)puVar2);
        piVar4 = (int *)(DAT_008856c4 + (int)puVar2);
        if (iVar3 != 0) {
          uVar1 = piVar4[1];
          if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
            piVar6 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar3 + 4)));
          }
          else {
            piVar6 = (int *)(uVar1 & 0xfffffffe);
          }
          *piVar6 = iVar3;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        *piVar4 = (int)DAT_008856c8;
        piVar4[1] = DAT_008856c8[1];
        DAT_008856c8[1] = (int)puVar2;
        DAT_008856d0 = (undefined4 *)0x0;
        DAT_008856c8 = piVar4;
        *(undefined1 *)(puVar2 + 10) = 1;
        Import_LeaveCriticalSection_3();
        Import_Sleep();
      }
      Import_LeaveCriticalSection_3();
    }
    iVar3 = SSync_WaitOne(0);
  } while( true );
}


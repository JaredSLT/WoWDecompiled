
void __fastcall EvtMessage_CopyIntoQueue(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (param_1 != 0) {
    iVar2 = EvtMessage_Alloc();
    *(undefined4 *)(iVar2 + 0xc) = param_2;
    if (param_3 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(iVar2 + 0x10);
      for (uVar4 = param_4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *param_3;
        param_3 = param_3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    Import_EnterCriticalSection();
    iVar1 = *(int *)(*(int *)(param_1 + 0x1b8) + iVar2);
    piVar3 = (int *)(*(int *)(param_1 + 0x1b8) + iVar2);
    if (iVar1 != 0) {
      uVar4 = piVar3[1];
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        piVar5 = (int *)((int)piVar3 + (uVar4 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar5 = (int *)(uVar4 & 0xfffffffe);
      }
      *piVar5 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    iVar1 = *(int *)(param_1 + 0x1bc);
    *piVar3 = iVar1;
    piVar3[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int **)(param_1 + 0x1bc) = piVar3;
    Import_LeaveCriticalSection_3();
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}


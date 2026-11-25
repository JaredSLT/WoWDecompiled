
void __thiscall
NetInternal_PushEvent(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            uint param_6)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  Import_EnterCriticalSection();
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0x18,s___AUNETEVENTQUEUENODE___00855788,0xfffffffe,8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
    piVar6 = (int *)(param_1 + 0x20);
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar6 = piVar1;
  }
  if (*piVar6 != 0) {
    piVar2 = (int *)NetEventQueue_ResolvePrev(0xffffffff);
    *piVar2 = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  *piVar6 = iVar4;
  piVar6[1] = *(int *)(iVar4 + 4);
  *(int **)(iVar4 + 4) = piVar1;
  *(int **)(param_1 + 0x20) = piVar6;
  piVar1[2] = param_2;
  if (param_6 == 0) {
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  else {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_6,s_E__build_buildWoW_WoW_Source_Net_008557d0,0x59,0);
    uVar5 = param_6 >> 2;
    piVar1[4] = (int)puVar3;
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar3 = *param_5;
      param_5 = param_5 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar5 = param_6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    piVar1[5] = param_6;
  }
  iVar4 = thunk_ServerLink_TruncTickOrTsc();
  piVar1[3] = iVar4;
  SSync_LockedInc();
  Import_LeaveCriticalSection_3();
  return;
}


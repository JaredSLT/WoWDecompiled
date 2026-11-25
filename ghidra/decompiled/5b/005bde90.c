
void __thiscall WowConnectionNetEvent_Queue(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  Import_EnterCriticalSection();
  if (*(int *)(param_2 + 0x108) != 0) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar2 - *(int *)(param_2 + 0x10c) < 10) {
      *(uint *)(param_2 + 0xe0) = *(uint *)(param_2 + 0xe0) | param_3;
      Import_LeaveCriticalSection_3();
      return;
    }
  }
  piVar3 = *(int **)(**(int **)(param_1 + 0x648) + 4);
  if (((((uint)piVar3 & 1) == 0) && (piVar3 != (int *)0x0)) && (piVar3 != (int *)0x0)) {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    if (*piVar3 != 0) {
      piVar4 = (int *)WowConnectionNetEvent_DecodeLink(0xffffffff);
      *piVar4 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    iVar2 = *(int *)(param_1 + 0x63c);
    *piVar3 = iVar2;
    piVar3[1] = *(int *)(iVar2 + 4);
    *(int **)(iVar2 + 4) = piVar3;
    *(int **)(param_1 + 0x63c) = piVar3;
  }
  else {
    piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUWowConnectionNetEvent___0085f32c,0xfffffffe,8);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    WowConnectionNetEvent_SpliceNode(piVar3,2,0);
  }
  piVar3[2] = param_2;
  piVar3[3] = param_3;
  thunk_SSync_LockedInc();
  NetThreads_ReleaseSem(1);
  Import_LeaveCriticalSection_3();
  return;
}


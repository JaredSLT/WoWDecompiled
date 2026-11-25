
int __fastcall
EvtTimer_ScheduleSeconds(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if ((param_2 == 0) && (param_5 == 0)) {
    return 0;
  }
  Import_EnterCriticalSection();
  iVar3 = *(int *)(param_1 + 0x1e8);
  if (iVar3 == 0) {
    local_8 = *(int *)(param_1 + 0x1d8);
    if (local_8 == 0) {
      local_8 = 1;
    }
    EvtTimerPtr_EnsureIndex(local_8,1);
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0x1ec) + -4 + iVar3 * 4);
    PtrVec_I_SetCountGrowAlign64(iVar3 + -1);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x1dc) + local_8 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_ENGINE_Source__00832f2c,0xd2,0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[1] = (int)&PTR_FUN_00801368;
      piVar2[4] = 0;
    }
    *(int **)(*(int *)(param_1 + 0x1dc) + local_8 * 4) = piVar2;
  }
  iVar3 = thunk_ServerLink_TruncTickOrTsc();
  iVar4 = TheTruncateItCalls();
  if (iVar3 - iVar4 != piVar2[4]) {
    piVar2[4] = iVar3 - iVar4;
    if (piVar2[2] != 0) {
      uVar1 = *(undefined4 *)(*(int *)(piVar2[2] + 8) + piVar2[3] * 4);
      PtrVec_PAX_HeapRemoveAt(piVar2[3]);
      EvtTimerHeap_Push(uVar1);
    }
  }
  piVar2[5] = param_3;
  *piVar2 = local_8;
  piVar2[8] = param_5;
  piVar2[6] = param_2;
  piVar2[7] = param_4;
  piVar2[0xc] = param_8;
  piVar2[10] = param_6;
  piVar2[0xb] = param_7;
  uVar6 = *(uint *)(param_1 + 0x1f8);
  PtrVec_PAX_EnsureIndex(uVar6,0);
  while( true ) {
    uVar5 = uVar6 - 1 >> 1;
    if (uVar6 == 0) break;
    iVar3 = (*(code *)**(undefined4 **)
                        (*(int *)(*(int *)(param_1 + 0x1fc) + uVar5 * 4) + *(int *)(param_1 + 0x204)
                        ))(*(int *)(param_1 + 0x204) + (int)piVar2);
    if (iVar3 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x1fc) + uVar5 * 4);
    iVar3 = *(int *)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) + *(int *)(param_1 + 0x204);
    *(uint *)(iVar3 + 8) = uVar6;
    *(int *)(iVar3 + 4) = param_1 + 500;
    uVar6 = uVar5;
  }
  *(int **)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) = piVar2;
  iVar3 = *(int *)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) + *(int *)(param_1 + 0x204);
  *(int *)(iVar3 + 4) = param_1 + 500;
  *(uint *)(iVar3 + 8) = uVar6;
  Import_LeaveCriticalSection_3();
  return local_8;
}


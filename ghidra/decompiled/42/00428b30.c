
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
EvtTimer_ScheduleDelay(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  undefined4 uVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if ((param_3 == 0) && (param_5 == 0)) {
    return 0;
  }
  Import_EnterCriticalSection();
  iVar4 = *(int *)(param_1 + 0x1e8);
  if (iVar4 == 0) {
    local_8 = *(int *)(param_1 + 0x1d8);
    if (local_8 == 0) {
      local_8 = 1;
    }
    EvtTimerPtr_EnsureIndex(local_8,1);
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0x1ec) + -4 + iVar4 * 4);
    PtrVec_I_SetCountGrowAlign64(iVar4 + -1);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x1dc) + local_8 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_ENGINE_Source__00832f2c,0xfd,0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[1] = (int)&PTR_FUN_00801368;
      piVar3[4] = 0;
    }
    *(int **)(*(int *)(param_1 + 0x1dc) + local_8 * 4) = piVar3;
  }
  iVar4 = thunk_ServerLink_TruncTickOrTsc();
  if (iVar4 + param_2 != piVar3[4]) {
    piVar3[4] = iVar4 + param_2;
    if (piVar3[2] != 0) {
      uVar1 = *(undefined4 *)(*(int *)(piVar3[2] + 8) + piVar3[3] * 4);
      PtrVec_PAX_HeapRemoveAt(piVar3[3]);
      EvtTimerHeap_Push(uVar1);
    }
  }
  *piVar3 = local_8;
  piVar3[8] = param_5;
  fVar2 = (float)param_2 * _DAT_00801360;
  piVar3[6] = param_3;
  piVar3[7] = param_4;
  piVar3[5] = (int)fVar2;
  piVar3[0xc] = param_8;
  piVar3[10] = param_6;
  piVar3[0xb] = param_7;
  uVar6 = *(uint *)(param_1 + 0x1f8);
  PtrVec_PAX_EnsureIndex(uVar6,0);
  while( true ) {
    uVar5 = uVar6 - 1 >> 1;
    if (uVar6 == 0) break;
    iVar4 = (*(code *)**(undefined4 **)
                        (*(int *)(*(int *)(param_1 + 0x1fc) + uVar5 * 4) + *(int *)(param_1 + 0x204)
                        ))(*(int *)(param_1 + 0x204) + (int)piVar3);
    if (iVar4 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x1fc) + uVar5 * 4);
    iVar4 = *(int *)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) + *(int *)(param_1 + 0x204);
    *(uint *)(iVar4 + 8) = uVar6;
    *(int *)(iVar4 + 4) = param_1 + 500;
    uVar6 = uVar5;
  }
  *(int **)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) = piVar3;
  iVar4 = *(int *)(*(int *)(param_1 + 0x1fc) + uVar6 * 4) + *(int *)(param_1 + 0x204);
  *(int *)(iVar4 + 4) = param_1 + 500;
  *(uint *)(iVar4 + 8) = uVar6;
  Import_LeaveCriticalSection_3();
  return local_8;
}


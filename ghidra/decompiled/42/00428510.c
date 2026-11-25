
/* loop.md: step in a fixed order */

undefined4 __fastcall Sched_RunDueTimedCallbacks(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 local_18;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Import_EnterCriticalSection();
  iVar5 = thunk_ServerLink_TruncTickOrTsc();
  iVar1 = *(int *)(param_1 + 0x1f8);
  local_18 = 0;
  while (iVar1 != 0) {
    piVar2 = (int *)**(int **)(param_1 + 0x1fc);
    pcVar3 = (code *)piVar2[6];
    if ((pcVar3 == (code *)0x0) && (piVar2[8] == 0)) {
      if (iVar1 != 0) {
        PtrVec_PAX_HeapRemoveAt(0);
      }
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        uVar8 = *(int *)(param_1 + 0x1e8) + 1;
        if (*(uint *)(param_1 + 0x1e4) < uVar8) {
          iVar6 = *(int *)(param_1 + 0x1f0);
          if (iVar6 == 0) {
            iVar6 = ArrayGrow_Pow2Cap64(uVar8);
          }
          uVar7 = ArrayGrow_AlignUp(uVar8,iVar6);
          PtrVec_I_SetCapExact(uVar7);
        }
        piVar2 = (int *)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1e8) * 4);
        *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar1;
        }
      }
    }
    else {
      if (piVar2[4] != iVar5 && -1 < piVar2[4] - iVar5) break;
      if (pcVar3 == (code *)0x0) {
        pcVar3 = (code *)piVar2[8];
        iVar6 = piVar2[10];
        iVar4 = piVar2[0xb];
        if (iVar1 != 0) {
          PtrVec_PAX_HeapRemoveAt(0);
        }
        iVar1 = *piVar2;
        if (iVar1 != 0) {
          PtrVec_I_GrowCapByAlign(1,1);
          piVar2 = (int *)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1e8) * 4);
          *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar1;
          }
        }
        Import_LeaveCriticalSection_3();
        (*pcVar3)(iVar6,iVar4);
      }
      else {
        if (iVar1 != 0) {
          PtrVec_PAX_HeapRemoveAt(0);
        }
        iVar1 = *piVar2;
        if (iVar1 != 0) {
          PtrVec_I_GrowCapByAlign(1,1);
          piVar2 = (int *)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1e8) * 4);
          *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar1;
          }
        }
        Import_LeaveCriticalSection_3();
        (*pcVar3)();
      }
      Import_EnterCriticalSection();
      local_18 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x1f8);
  }
  Import_LeaveCriticalSection_3();
  return local_18;
}


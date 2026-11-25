
undefined4 __fastcall SFile_CompleteRequest(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_8;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  local_8 = 0;
  if (((DAT_00c53fb8 & 1) != 0) || (uVar2 = DAT_00c53fb8, DAT_00c53fb8 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    if (((param_1 == 0) || (*(int *)(uVar2 + 0x24) != param_1)) &&
       ((param_2 == 0 || (*(int *)(uVar2 + 0x28) != param_2)))) {
      uVar2 = *(uint *)(uVar2 + 4);
    }
    else {
      local_8 = 1;
      if (*(int *)(uVar2 + 8) != 0) {
        piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s___AUEVENTREC___00866684,0xfffffffe,8);
        piVar4 = (int *)0x0;
        if (piVar1 == (int *)0x0) {
          piVar1 = (int *)&DAT_00c53f68;
        }
        else {
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar4 = piVar1;
        }
        if (*piVar1 != 0) {
          SFile_UnlinkRequestNode_Alt();
        }
        *piVar1 = (int)DAT_00c53f68;
        piVar1[1] = DAT_00c53f68[1];
        DAT_00c53f68[1] = (int)piVar4;
        DAT_00c53f68 = piVar1;
        piVar4[2] = *(int *)(uVar2 + 8);
      }
      uVar3 = *(uint *)(uVar2 + 4);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      REQUEST_ReleaseHeld();
      SMem3_FreeLockedAlways1(uVar2,s___AUREQUEST___0086669c,0xfffffffe,0);
      uVar2 = uVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  return local_8;
}


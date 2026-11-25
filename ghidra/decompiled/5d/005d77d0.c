
int __thiscall CMirrorHandler_LinkOffset_2(int param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_c;
  int *piVar6;
  
  local_c = 0x4a;
  piVar5 = (int *)(param_1 + 0x6cc);
  do {
    piVar6 = piVar5 + -3;
    while ((piVar4 = (int *)piVar5[-2], ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
      if (*piVar4 != 0) {
        piVar3 = (int *)CMirrorHandler_LinkOffset(0xffffffff);
        *piVar3 = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
    }
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      uVar2 = piVar5[-2];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar4 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar6 + 4) = piVar5[-2];
      *piVar6 = 0;
      piVar5[-2] = 0;
    }
    local_c = local_c + -1;
    piVar5 = piVar6;
  } while (local_c != 0);
  ItemAttach_DtorCancelStatsUnlink42();
  if ((param_2 & 1) != 0) {
    if (param_1 != 0) {
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    }
    return param_1;
  }
  return param_1;
}


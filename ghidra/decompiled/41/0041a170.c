
void __fastcall CStatus_Clear(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  while ((piVar2 = *(int **)(param_1 + 0xc), ((uint)piVar2 & 1) == 0 && (piVar2 != (int *)0x0))) {
    if (*piVar2 != 0) {
      SMem3_FreeLockedAlways1(*piVar2,s_E__build_buildWoW_engine_Source__00832a10,0x31,0);
    }
    iVar3 = piVar2[2];
    piVar1 = piVar2 + 2;
    if (iVar3 != 0) {
      uVar4 = piVar2[3];
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar4 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(int *)(*piVar1 + 4) = piVar2[3];
      *piVar1 = 0;
      piVar2[3] = 0;
    }
    SMem3_FreeLockedAlways1(piVar2,s___AUSTATUSENTRY_CStatus___008329f4,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


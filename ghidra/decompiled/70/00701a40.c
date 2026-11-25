
void __fastcall FrameScript_ClearEventObject(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  if (*param_1 != 0) {
    SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_ENGINE_SOURCE__008729b0,0x4d,0);
  }
  piVar1 = param_1 + 2;
  while ((piVar4 = (int *)param_1[3], ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[3];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(int *)(*piVar1 + 4) = param_1[3];
    *piVar1 = 0;
    param_1[3] = 0;
  }
  return;
}


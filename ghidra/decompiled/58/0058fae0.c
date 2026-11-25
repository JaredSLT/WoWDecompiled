
void __thiscall TSExplicitList_FramebufferObject_DrainAll(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  param_1[4] = 0;
  while ((uVar5 = param_1[3], (uVar5 & 1) == 0 && (uVar5 != 0))) {
    piVar3 = (int *)(param_1[1] + uVar5);
    if (*piVar3 != 0) {
      piVar2 = (int *)TSExplicitList_FramebufferObject_AdjustedLink(0xffffffff);
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  iVar4 = 0;
  if (param_2 == 0) {
    if (param_1[6] != 0) {
      uVar5 = 0;
      do {
        while ((uVar1 = *(uint *)(param_1[7] + iVar4 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
          (**(code **)*param_1)(uVar1);
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0xc;
      } while (uVar5 < (uint)param_1[6]);
    }
  }
  else {
    local_8 = 0;
    if (param_1[6] != 0) {
      param_2 = 0;
      do {
        iVar4 = param_1[7];
        while ((uVar5 = ((int *)(iVar4 + param_2))[2], (uVar5 & 1) == 0 && (uVar5 != 0))) {
          piVar3 = (int *)(*(int *)(iVar4 + param_2) + uVar5);
          if (*piVar3 != 0) {
            piVar2 = (int *)TSExplicitList_FramebufferObject_AdjustedLink(0xffffffff);
            *piVar2 = *piVar3;
            *(int *)(*piVar3 + 4) = piVar3[1];
            *piVar3 = 0;
            piVar3[1] = 0;
          }
        }
        local_8 = local_8 + 1;
        param_2 = param_2 + 0xc;
      } while (local_8 < (uint)param_1[6]);
      return;
    }
  }
  return;
}


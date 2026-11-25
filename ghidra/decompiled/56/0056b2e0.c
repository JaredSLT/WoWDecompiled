
void __thiscall WardenCachedModule_ResetListOrRelink(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_c;
  
  param_1[4] = 0;
  while ((uVar5 = param_1[3], (uVar5 & 1) == 0 && (uVar5 != 0))) {
    iVar7 = *(int *)(param_1[1] + uVar5);
    piVar6 = (int *)(param_1[1] + uVar5);
    if (iVar7 != 0) {
      piVar4 = (int *)WardenCachedModule_ResolveExplicitLink(0xffffffff);
      *piVar4 = iVar7;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
  }
  iVar7 = 0;
  if (param_2 == 0) {
    uVar5 = 0;
    if (param_1[6] != 0) {
      do {
        while ((uVar3 = *(uint *)(param_1[7] + iVar7 + 8), (uVar3 & 1) == 0 && (uVar3 != 0))) {
          (**(code **)*param_1)(uVar3);
        }
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + 0xc;
      } while (uVar5 < (uint)param_1[6]);
    }
  }
  else {
    local_c = 0;
    if (param_1[6] != 0) {
      param_2 = 0;
      do {
        iVar7 = param_1[7];
        while ((uVar5 = ((int *)(iVar7 + param_2))[2], (uVar5 & 1) == 0 && (uVar5 != 0))) {
          iVar1 = *(int *)(iVar7 + param_2);
          iVar2 = *(int *)(iVar1 + uVar5);
          piVar6 = (int *)(iVar1 + uVar5);
          if (iVar2 != 0) {
            piVar4 = (int *)WardenCachedModule_ResolveExplicitLink(0xffffffff);
            *piVar4 = iVar2;
            *(int *)(*piVar6 + 4) = piVar6[1];
            *piVar6 = 0;
            piVar6[1] = 0;
          }
        }
        local_c = local_c + 1;
        param_2 = param_2 + 0xc;
      } while (local_c < (uint)param_1[6]);
      return;
    }
  }
  return;
}


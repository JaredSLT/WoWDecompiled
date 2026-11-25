
/* re-sim.md: introduced as the function */

void __thiscall Anim_KeyframeSearch(int param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  if (*(int *)(param_4 + 4) == 0) {
    uVar4 = 0;
    uVar6 = *(int *)(param_4 + 0xc) - 1;
  }
  else {
    uVar6 = *(uint *)(*(int *)(param_4 + 8) + 4 + param_3 * 8);
    uVar4 = *(uint *)(*(int *)(param_4 + 8) + param_3 * 8);
  }
  if (uVar6 <= uVar4) {
    *param_5 = uVar4;
    param_5[1] = uVar4;
    param_5[2] = 0;
    return;
  }
  if (*(ushort *)(param_4 + 2) != 0xffff) {
    param_2 = *(uint *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_4 + 2) * 4);
  }
  iVar1 = *(int *)(param_4 + 0x10);
  uVar3 = *param_5;
  uVar2 = param_2 - *(int *)(iVar1 + uVar3 * 4);
  if (uVar2 < 500) {
    if (uVar3 < uVar6) {
      puVar5 = (uint *)(iVar1 + 4 + uVar3 * 4);
      do {
        if (param_2 < *puVar5) break;
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar3 < uVar6);
    }
  }
  else if (uVar2 < 0xfffffe0c) {
    if (param_2 - *(int *)(iVar1 + uVar4 * 4) < 500) {
      puVar5 = (uint *)(iVar1 + 4 + uVar4 * 4);
      do {
        uVar3 = uVar4;
        if (param_2 < *puVar5) break;
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
        uVar3 = uVar4;
      } while (uVar4 < uVar6);
    }
    else {
      do {
        uVar3 = uVar6 + uVar4 >> 1;
        if (param_2 < *(uint *)(iVar1 + uVar3 * 4)) {
          uVar6 = uVar3 - 1;
        }
        else {
          uVar4 = uVar3 + 1;
          if (param_2 < *(uint *)(iVar1 + 4 + uVar3 * 4)) break;
        }
        uVar3 = uVar4;
      } while (uVar4 < uVar6);
    }
  }
  else if (uVar4 < uVar3) {
    puVar5 = (uint *)(iVar1 + uVar3 * 4);
    do {
      if (*puVar5 <= param_2) break;
      uVar3 = uVar3 - 1;
      puVar5 = puVar5 + -1;
    } while (uVar4 < uVar3);
  }
  uVar6 = uVar3 + 1;
  if (*(uint *)(param_4 + 0xc) <= uVar6) {
    param_5[1] = uVar3;
    *param_5 = uVar3;
    param_5[2] = 0;
    return;
  }
  *param_5 = uVar3;
  param_5[1] = uVar6;
  iVar1 = *(int *)(*(int *)(param_4 + 0x10) + uVar3 * 4);
  param_5[2] = (uint)((float)(param_2 - iVar1) /
                     (float)(*(int *)(*(int *)(param_4 + 0x10) + uVar6 * 4) - iVar1));
  return;
}



void LimbVec_TrimThenStoreBitLength(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  uVar6 = param_1[1];
  if (uVar6 != param_1[4]) {
    do {
      if (uVar6 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)((param_1[2] - 4) + uVar6 * 4);
      }
      if (*piVar4 != 0) break;
      PtrVec_I_SetCountGrowAlign64(uVar6 - 1);
      uVar6 = param_1[1];
    } while (uVar6 != param_1[4]);
  }
  iVar2 = (param_1[1] - param_1[4]) + -1;
  uVar6 = param_1[4] + iVar2;
  if (param_1[1] <= uVar6) {
    uVar1 = uVar6 + 1;
    if (*param_1 < uVar1) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        uVar3 = ArrayGrow_Pow2Cap64(uVar1);
      }
      uVar5 = uVar1;
      if (uVar1 % uVar3 != 0) {
        uVar5 = (uVar3 - uVar1 % uVar3) + uVar1;
      }
      PtrVec_I_SetCapExact(uVar5);
    }
    puVar8 = (undefined4 *)(param_1[2] + param_1[1] * 4);
    for (uVar6 = (uVar6 - param_1[1]) * 4 + 4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    param_1[1] = uVar1;
  }
  iVar7 = 0x1f;
  do {
    if ((*(uint *)(param_1[2] + (param_1[4] + iVar2) * 4) & 1 << ((byte)iVar7 & 0x1f)) != 0) break;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *param_2 = iVar2 * 0x20 + 1 + iVar7;
  return;
}



int * __thiscall CDataStore_ReadU64Units(int *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if ((param_2 == (undefined4 *)0x0) && (param_3 != 0)) {
    SErr_SetCachedError(0x57);
    return param_1;
  }
  if ((uint)param_1[5] <= (uint)param_1[4]) {
    for (uVar3 = param_3 * 8; uVar3 != 0; uVar3 = uVar3 - uVar6) {
      uVar4 = param_1[5];
      uVar5 = param_1[4] - uVar4;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
      uVar1 = param_1[3];
      if (uVar1 <= uVar5) {
        uVar5 = uVar1;
      }
      if (uVar5 < 9) {
        uVar5 = 8;
      }
      uVar6 = uVar5 & 0xfffffff8;
      if ((uint)param_1[4] < uVar4 + uVar6) {
        param_1[5] = param_1[4] + 1;
        return param_1;
      }
      if (((uVar4 < (uint)param_1[2]) || (uVar1 + param_1[2] < uVar4 + uVar6)) &&
         (iVar2 = (**(code **)(*param_1 + 8))(uVar4,uVar6,param_1 + 1,param_1 + 2,param_1 + 3),
         iVar2 == 0)) {
        param_1[5] = param_1[4] + 1;
        return param_1;
      }
      puVar7 = (undefined4 *)((param_1[1] - param_1[2]) + param_1[5]);
      puVar8 = param_2;
      for (uVar4 = (uVar5 & 0xfffffff8) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      param_2 = (undefined4 *)((int)param_2 + (uVar5 & 0xfffffff8));
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_1[5] = param_1[5] + uVar6;
    }
  }
  return param_1;
}


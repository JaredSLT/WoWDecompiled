
int * __thiscall CDataStore_ReadBytes(int *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if ((param_2 == (undefined4 *)0x0) && (param_3 != 0)) {
    SErr_SetCachedError(0x57);
    return param_1;
  }
  if ((uint)param_1[5] <= (uint)param_1[4]) {
    for (; param_3 != 0; param_3 = param_3 - uVar5) {
      uVar4 = param_1[5];
      uVar5 = param_1[4] - uVar4;
      if (param_3 <= uVar5) {
        uVar5 = param_3;
      }
      uVar1 = param_1[3];
      if (uVar1 <= uVar5) {
        uVar5 = uVar1;
      }
      if (uVar5 < 2) {
        uVar5 = 1;
      }
      if ((uint)param_1[4] < uVar4 + uVar5) {
        param_1[5] = param_1[4] + 1;
        return param_1;
      }
      if (((uVar4 < (uint)param_1[2]) || (uVar1 + param_1[2] < uVar4 + uVar5)) &&
         (iVar2 = (**(code **)(*param_1 + 8))(uVar4,uVar5,param_1 + 1,param_1 + 2,param_1 + 3),
         iVar2 == 0)) {
        param_1[5] = param_1[4] + 1;
        return param_1;
      }
      puVar3 = (undefined4 *)((param_1[1] - param_1[2]) + param_1[5]);
      if (param_2 != puVar3) {
        puVar6 = param_2;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      param_2 = (undefined4 *)((int)param_2 + uVar5);
      param_1[5] = param_1[5] + uVar5;
    }
  }
  return param_1;
}


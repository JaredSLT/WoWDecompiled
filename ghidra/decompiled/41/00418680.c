
int * __thiscall Store_AppendWordsOrInvalidParam(int *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != 0) {
      SErr_SetCachedError(0x57);
      return param_1;
    }
  }
  else {
    uVar3 = param_3 * 2;
    uVar2 = param_1[4];
    if ((uVar2 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar2 + uVar3)) {
      (**(code **)(*param_1 + 0xc))(uVar2,uVar3,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
    }
    for (; uVar3 != 0; uVar3 = uVar3 - uVar5) {
      uVar2 = param_1[3];
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = uVar2;
      }
      if (uVar4 < 3) {
        uVar4 = 2;
      }
      uVar1 = param_1[4];
      uVar5 = uVar4 & 0xfffffffe;
      if ((uVar1 < (uint)param_1[2]) || (uVar2 + param_1[2] < uVar1 + uVar5)) {
        (**(code **)(*param_1 + 0xc))(uVar1,uVar5,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
      }
      puVar6 = param_2;
      puVar7 = (undefined4 *)((param_1[4] - param_1[2]) + param_1[1]);
      for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar2 = uVar4 & 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      param_2 = (undefined4 *)((int)param_2 + (uVar4 & 0xfffffffe));
      param_1[4] = param_1[4] + uVar5;
    }
  }
  return param_1;
}



int * __thiscall Store_AppendQwordsOrInvalidParam(int *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != 0) {
      SErr_SetCachedError(0x57);
      return param_1;
    }
  }
  else {
    uVar4 = param_3 * 8;
    uVar2 = param_1[4];
    if ((uVar2 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar2 + uVar4)) {
      (**(code **)(*param_1 + 0xc))(uVar2,uVar4,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
    }
    for (; uVar4 != 0; uVar4 = uVar4 - uVar6) {
      uVar2 = param_1[3];
      uVar5 = uVar4;
      if (uVar2 <= uVar4) {
        uVar5 = uVar2;
      }
      if (uVar5 < 9) {
        uVar5 = 8;
      }
      uVar1 = param_1[4];
      uVar6 = uVar5 & 0xfffffff8;
      if ((uVar1 < (uint)param_1[2]) || (uVar2 + param_1[2] < uVar1 + uVar6)) {
        (**(code **)(*param_1 + 0xc))(uVar1,uVar6,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
      }
      puVar7 = param_2;
      puVar8 = (undefined4 *)((param_1[4] - param_1[2]) + param_1[1]);
      for (uVar2 = (uVar5 & 0xfffffff8) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_2 = (undefined4 *)((int)param_2 + (uVar5 & 0xfffffff8));
      param_1[4] = param_1[4] + uVar6;
    }
  }
  return param_1;
}


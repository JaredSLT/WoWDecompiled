
int * __thiscall Store_AppendBytesOrInvalidParam(int *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != 0) {
      SErr_SetCachedError(0x57);
      return param_1;
    }
  }
  else {
    uVar3 = param_1[4];
    uVar2 = param_3;
    if ((uVar3 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar3 + param_3)) {
      (**(code **)(*param_1 + 0xc))(uVar3,param_3,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
    }
    while (uVar2 != 0) {
      uVar3 = param_1[3];
      param_3 = uVar3;
      if (uVar2 < uVar3) {
        param_3 = uVar2;
      }
      if (param_3 < 2) {
        param_3 = 1;
      }
      uVar1 = param_1[4];
      if ((uVar1 < (uint)param_1[2]) || (uVar3 + param_1[2] < uVar1 + param_3)) {
        (**(code **)(*param_1 + 0xc))(uVar1,param_3,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
      }
      puVar5 = (undefined4 *)((param_1[4] - param_1[2]) + param_1[1]);
      if (puVar5 != param_2) {
        puVar4 = param_2;
        for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
      }
      param_2 = (undefined4 *)((int)param_2 + param_3);
      param_1[4] = param_1[4] + param_3;
      uVar2 = uVar2 - param_3;
    }
  }
  return param_1;
}


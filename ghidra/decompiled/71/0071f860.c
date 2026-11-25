
void __fastcall M2Scene_HeapSortByCmp(code *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (1 < param_3) {
    uVar3 = param_3 >> 1;
    if (uVar3 != 0) {
      uVar5 = uVar3 * 2 + 1;
      do {
        uVar1 = param_2[uVar3 - 1];
        uVar3 = uVar3 - 1;
        uVar5 = uVar5 - 2;
        uVar2 = uVar3;
        uVar7 = uVar5;
        while (uVar7 < param_3) {
          uVar6 = uVar7;
          if ((uVar7 + 1 < param_3) && (iVar4 = (*param_1)(param_4), 0 < iVar4)) {
            uVar6 = uVar7 + 1;
          }
          iVar4 = (*param_1)(param_4);
          if (iVar4 < 1) break;
          param_2[uVar2] = param_2[uVar6];
          uVar2 = uVar6;
          uVar7 = uVar6 * 2 + 1;
        }
        param_2[uVar2] = uVar1;
      } while (uVar3 != 0);
    }
    while (uVar3 = param_3 - 1, uVar3 != 0) {
      uVar1 = param_2[uVar3];
      uVar5 = 1;
      param_2[uVar3] = *param_2;
      param_3 = 0;
      if (1 < uVar3) {
        do {
          uVar7 = uVar5;
          if ((uVar5 + 1 < uVar3) && (iVar4 = (*param_1)(param_4), 0 < iVar4)) {
            uVar7 = uVar5 + 1;
          }
          iVar4 = (*param_1)(param_4);
          if (iVar4 < 1) break;
          uVar5 = uVar7 * 2 + 1;
          param_2[param_3] = param_2[uVar7];
          param_3 = uVar7;
        } while (uVar5 < uVar3);
      }
      param_2[param_3] = uVar1;
      param_3 = uVar3;
    }
  }
  return;
}


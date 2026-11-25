
void __thiscall CFacet_SetSlotCount(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar2 = param_1[3];
      if (uVar2 == 0) {
        if (param_2 < 8) {
          uVar3 = param_2 - 1 & param_2;
          uVar2 = param_2;
          while (uVar1 = uVar3, uVar1 != 0) {
            uVar2 = uVar1;
            uVar3 = uVar1 - 1 & uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          param_1[3] = 8;
          uVar2 = 8;
        }
      }
      uVar3 = param_2;
      if (param_2 % uVar2 != 0) {
        uVar3 = (uVar2 - param_2 % uVar2) + param_2;
      }
      CFacet_ResizeStorage(uVar3);
    }
    uVar2 = param_1[1];
    if (uVar2 < param_2) {
      iVar7 = uVar2 * 0x34;
      iVar6 = param_2 - uVar2;
      do {
        puVar4 = (undefined4 *)(param_1[2] + iVar7);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0x3f800000;
          puVar4[3] = 0;
          puVar4 = puVar4 + 4;
          iVar5 = 3;
          do {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            puVar4 = puVar4 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          Float13_FillScalesAndSlot3(0);
        }
        iVar7 = iVar7 + 0x34;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  param_1[1] = param_2;
  return;
}


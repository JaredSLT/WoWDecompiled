
undefined4 * __fastcall CFacet_AppendSlotFillScales(uint *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = param_1[1] + 1;
  if (*param_1 < uVar5) {
    uVar3 = param_1[3];
    if (uVar3 == 0) {
      if (uVar5 < 8) {
        uVar3 = uVar5;
        for (uVar1 = param_1[1] & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar3 = uVar1;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        param_1[3] = 8;
        uVar3 = 8;
      }
    }
    if (uVar5 % uVar3 != 0) {
      uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
    }
    CFacet_ResizeStorage(uVar5);
  }
  puVar6 = (undefined4 *)(param_1[1] * 0x34 + param_1[2]);
  param_1[1] = param_1[1] + 1;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0x3f800000;
    puVar6[3] = 0;
    puVar2 = puVar6 + 4;
    iVar4 = 3;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    Float13_FillScalesAndSlot3(0);
    return puVar6;
  }
  return (undefined4 *)0x0;
}


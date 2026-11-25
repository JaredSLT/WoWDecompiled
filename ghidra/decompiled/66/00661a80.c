
undefined4 SComp_ExpandMaskedToOut(byte *param_1,uint *param_2,byte *param_3,byte *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined **ppuVar11;
  
  uVar3 = *param_2;
  if ((((param_1 == (byte *)0x0) || (uVar3 < param_4)) || (param_3 == (byte *)0x0)) ||
     (param_4 == (byte *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_4 == (byte *)uVar3) {
    if (param_1 != param_3) {
      for (uVar3 = (uint)param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        param_3 = param_3 + 4;
        param_1 = param_1 + 4;
      }
      for (uVar3 = (uint)param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
      return 1;
    }
  }
  else {
    uVar5 = (uint)*param_3;
    pbVar8 = param_3 + 1;
    uVar7 = (int)param_4 - 1;
    param_3 = (byte *)0x0;
    puVar4 = &DAT_0080fa44;
    uVar10 = uVar5;
    do {
      uVar1 = *puVar4;
      if ((uVar5 & uVar1) != 0) {
        param_3 = (byte *)((int)param_3 + 1);
      }
      puVar4 = puVar4 + -2;
      uVar10 = uVar10 & ~uVar1;
    } while (0x80fa1b < (int)puVar4);
    if (uVar10 != 0) {
      return 0;
    }
    param_4 = (byte *)0x0;
    if ((1 < param_3) ||
       (((pbVar8 < param_1 + uVar7 && (param_1 < pbVar8 + uVar7)) && (param_3 != (byte *)0x0)))) {
      param_4 = (byte *)SComp_CheckoutBuffer();
    }
    ppuVar11 = &PTR_FUN_0080fa48;
    do {
      pbVar6 = pbVar8;
      if (((uint)ppuVar11[-1] & uVar5) != 0) {
        param_3 = (byte *)((int)param_3 - 1);
        pbVar9 = param_4;
        if (((uint)param_3 & 1) == 0) {
          pbVar9 = param_1;
        }
        pbVar6 = pbVar9;
        if (((pbVar8 < pbVar9 + uVar7) && (pbVar9 < pbVar8 + uVar7)) &&
           ((pbVar6 = param_4, param_4 < pbVar9 + uVar7 && (pbVar9 < param_4 + uVar7)))) {
          pbVar6 = param_1;
        }
        iVar2 = (*(code *)*ppuVar11)(pbVar8,uVar7,param_5);
        uVar7 = uVar3;
        if (iVar2 == 0) {
          SComp_ReleaseBuffer();
          return 0;
        }
      }
      ppuVar11 = ppuVar11 + -2;
      pbVar8 = pbVar6;
    } while (0x80fa1f < (int)ppuVar11);
    if (pbVar6 != param_1) {
      for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)param_1 = *(undefined4 *)pbVar6;
        pbVar6 = pbVar6 + 4;
        param_1 = param_1 + 4;
      }
      for (uVar3 = uVar7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        param_1 = param_1 + 1;
      }
    }
    *param_2 = uVar7;
    SComp_ReleaseBuffer();
  }
  return 1;
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * Crt_wopenfile(undefined4 param_1,ushort *param_2,undefined4 param_3,undefined4 *param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *param_2;
  bVar4 = false;
  bVar3 = false;
  if (uVar1 == 0x61) {
    uVar6 = 0x109;
  }
  else {
    if (uVar1 == 0x72) {
      uVar6 = 0;
      uVar7 = DAT_00cf0828 | 1;
      goto LAB_00746442;
    }
    if (uVar1 != 0x77) {
      return (undefined4 *)0x0;
    }
    uVar6 = 0x301;
  }
  uVar7 = DAT_00cf0828 | 2;
LAB_00746442:
  bVar2 = true;
LAB_00746446:
  param_2 = param_2 + 1;
  uVar1 = *param_2;
  if ((uVar1 == 0) || (!bVar2)) {
    iVar5 = Crt_wsopen(param_1,uVar6,param_3,0x1a4);
    if (iVar5 < 0) {
      return (undefined4 *)0x0;
    }
    _DAT_00cf07b0 = _DAT_00cf07b0 + 1;
    param_4[3] = uVar7;
    param_4[1] = 0;
    *param_4 = 0;
    param_4[2] = 0;
    param_4[7] = 0;
    param_4[4] = iVar5;
    return param_4;
  }
  if (uVar1 < 0x55) {
    if (uVar1 == 0x54) {
      if ((uVar6 & 0x1000) == 0) {
        uVar6 = uVar6 | 0x1000;
        goto LAB_00746446;
      }
    }
    else if (uVar1 == 0x2b) {
      if ((uVar6 & 2) == 0) {
        uVar6 = uVar6 & 0xfffffffe | 2;
        uVar7 = uVar7 & 0xfffffffc | 0x80;
        goto LAB_00746446;
      }
    }
    else if (uVar1 == 0x44) {
      if ((uVar6 & 0x40) == 0) {
        uVar6 = uVar6 | 0x40;
        goto LAB_00746446;
      }
    }
    else if (uVar1 == 0x52) {
      if (!bVar3) {
        bVar3 = true;
        uVar6 = uVar6 | 0x10;
        goto LAB_00746446;
      }
    }
    else if ((uVar1 == 0x53) && (!bVar3)) {
      bVar3 = true;
      uVar6 = uVar6 | 0x20;
      goto LAB_00746446;
    }
  }
  else {
    if (uVar1 == 0x62) {
      if ((uVar6 & 0xc000) != 0) goto LAB_00746528;
      uVar6 = uVar6 | 0x8000;
      goto LAB_00746446;
    }
    if (uVar1 == 99) {
      if (!bVar4) {
        bVar4 = true;
        uVar7 = uVar7 | 0x4000;
        goto LAB_00746446;
      }
    }
    else {
      if (uVar1 != 0x6e) {
        if ((uVar1 != 0x74) || ((uVar6 & 0xc000) != 0)) goto LAB_00746528;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00746446;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar7 = uVar7 & 0xffffbfff;
        goto LAB_00746446;
      }
    }
  }
LAB_00746528:
  bVar2 = false;
  goto LAB_00746446;
}


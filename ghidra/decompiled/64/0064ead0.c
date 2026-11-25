
undefined4 SFile_CopyGlobalByInfoId(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (uint *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SErr_SetCachedError(0x57);
  switch(param_1) {
  case 1:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53ef8;
    break;
  case 2:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53efc;
    break;
  case 3:
    uVar2 = DAT_00c53ef4;
    if (*param_3 < 4) {
      return 0;
    }
    goto LAB_0064ec31;
  case 4:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53f00;
    break;
  case 5:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53f04;
    break;
  case 6:
    if (*param_3 < 8) {
      return 0;
    }
    *param_2 = DAT_00c53ef0;
    param_2[1] = DAT_00c53ee8;
    *param_3 = 8;
    SErr_SetCachedError(0);
    return 1;
  case 7:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53f08;
    break;
  case 8:
    if (*param_3 < 8) {
      return 0;
    }
    SFile_StartThreadCopyIds();
    *param_2 = param_2;
    param_2[1] = param_3;
    *param_3 = 8;
    SErr_SetCachedError(0);
    return 1;
  case 9:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53f0c;
    break;
  case 10:
    uVar1 = *param_3;
    uVar2 = DAT_00c53f10;
    goto joined_r0x0064ec26;
  case 0xb:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53f14;
    break;
  case 0xc:
    if (*param_3 < 4) {
      return 0;
    }
    *param_2 = DAT_00c53f18;
    break;
  case 0xd:
    uVar1 = *param_3;
    uVar2 = DAT_00c53f1c;
joined_r0x0064ec26:
    if (uVar1 < 4) {
      return 0;
    }
LAB_0064ec31:
    *param_2 = uVar2;
    break;
  default:
    return 0;
  }
  *param_3 = 4;
  SErr_SetCachedError(0);
  return 1;
}



undefined4 Storm_SetOptionSwitch(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  
  SErr_SetCachedError(0x57);
  if (param_2 != (uint *)0x0) {
    switch(param_1) {
    case 1:
      if (param_3 == 4) {
        DAT_00c53ef8 = *param_2;
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 2:
      if (((param_3 == 4) && (uVar1 = *param_2, uVar1 != 0)) &&
         ((uVar1 - 1 ^ uVar1) == uVar1 * 2 - 1)) {
        DAT_00c53efc = uVar1;
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 3:
      if (param_3 == 4) {
        DAT_00c53ef4 = *param_2;
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 4:
      if (param_3 == 4) {
        DAT_00c53f00 = *param_2;
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 5:
      if (param_3 == 4) {
        DAT_00c53f04 = *param_2;
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 6:
      if (param_3 == 8) {
        DAT_00c53ef0 = *param_2;
        DAT_00c53ee8 = param_2[1];
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 7:
      if (param_3 == 4) {
        DAT_00c53f08 = *param_2;
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 9:
      if (param_3 == 4) {
        DAT_00c53f0c = (uint)(*param_2 != 0);
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 10:
      if (param_3 == 4) {
        DAT_00c53f10 = (uint)(*param_2 != 0);
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 0xb:
      if (param_3 == 4) {
        DAT_00c53f14 = (uint)(*param_2 != 0);
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 0xc:
      if (param_3 == 4) {
        DAT_00c53f18 = (uint)(*param_2 != 0);
        SErr_SetCachedError(0);
        return 1;
      }
      break;
    case 0xd:
      if (param_3 == 4) {
        DAT_00c53f1c = (uint)(*param_2 != 0);
        SErr_SetCachedError(0);
        return 1;
      }
    }
  }
  return 0;
}


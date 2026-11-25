
undefined4
WNDREC_DispatchMessage(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  local_24 = param_1;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  if (param_2 == 0x111) {
    local_14 = param_3 >> 0x10;
  }
  else {
    local_14 = 0;
  }
  local_c = 0;
  local_8 = 0;
  do {
    BREAKCMD_FireAndRemove(0x534d5347,param_1,param_2,&local_24);
    uVar2 = param_3;
    switch(param_2) {
    case 0x100:
      uVar1 = 0x534d534a;
      break;
    case 0x101:
      uVar1 = 0x534d534b;
      break;
    default:
      goto switchD_0066ad52_caseD_102;
    case 0x111:
      uVar1 = 0x534d5348;
      uVar2 = param_3 & 0xffff;
      break;
    case 0x112:
      uVar1 = 0x534d5349;
    }
    BREAKCMD_FireAndRemove(uVar1,param_1,uVar2,&local_24);
switchD_0066ad52_caseD_102:
    if ((param_1 == 0) || (param_1 != DAT_00c5a3d0)) {
      if (param_2 == 0x82) {
        WNDREC_Destroy();
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = local_c;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = local_8;
      }
      return 1;
    }
    param_1 = 0;
  } while( true );
}


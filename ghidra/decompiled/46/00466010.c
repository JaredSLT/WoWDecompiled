
void __fastcall
ObjectMgr_DispatchUpdatePrepass(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int local_8;
  
  uVar1 = param_5;
  if (param_3 < param_2) {
    local_8 = param_2 - param_3;
    do {
      TheByteReader((int)&param_3 + 3);
      switch(param_3 >> 0x18) {
      case 0:
        ObjectMgr_PrepassUnitValues();
        break;
      case 1:
        ObjectMgr_PrepassUnitMovement();
        break;
      case 2:
      case 3:
        ObjectMgr_PrepassCreateObject(uVar1);
        break;
      case 5:
        ObjectMgr_PrepassNearObjects();
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


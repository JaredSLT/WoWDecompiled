
undefined4 __thiscall ObjectMgr_UpdateFieldCount(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  
  switch(param_1) {
  case 1:
    return 6;
  default:
    return 0;
  case 3:
    return 0x30;
  case 7:
    return 0x7a;
  case 9:
    return 0xbc;
  case 0x19:
    break;
  case 0x21:
    return 0x1a;
  case 0x41:
    return 0x10;
  case 0x81:
    return 0x26;
  }
  lVar1 = TheActivePlayerGetter();
  if (lVar1 != CONCAT44(param_3,param_2)) {
    return 0x1e6;
  }
  return 0x502;
}


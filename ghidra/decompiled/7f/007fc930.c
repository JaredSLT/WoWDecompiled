
uint __fastcall Lua_lstrlib_match_class(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = Crt_LockSlotLazyInit_2(param_2);
  switch(uVar1) {
  case 0x61:
    if (DAT_00831710 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_0083171c + param_1 * 2) & 0x103;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,0x103);
    }
    break;
  default:
    return (uint)(param_2 == param_1);
  case 99:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 0x20;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,0x20);
    }
    break;
  case 100:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 4;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,4);
    }
    break;
  case 0x6c:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 2;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,2);
    }
    break;
  case 0x70:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 0x10;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,0x10);
    }
    break;
  case 0x73:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 8;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,8);
    }
    break;
  case 0x75:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 1;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,1);
    }
    break;
  case 0x77:
    if (DAT_00831710 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_0083171c + param_1 * 2) & 0x107;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,0x107);
    }
    break;
  case 0x78:
    if (DAT_00831710 < 2) {
      uVar2 = (byte)PTR_DAT_0083171c[param_1 * 2] & 0x80;
    }
    else {
      uVar2 = Crt_IsCtypeMask(param_1,0x80);
    }
    break;
  case 0x7a:
    uVar2 = (uint)(param_1 == 0);
  }
  if (DAT_00831710 < 2) {
    uVar3 = (byte)PTR_DAT_0083171c[param_2 * 2] & 2;
  }
  else {
    uVar3 = Crt_IsCtypeMask(param_2,2);
  }
  if (uVar3 != 0) {
    return uVar2;
  }
  return (uint)(uVar2 == 0);
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cvar_weatherDensity_StoreFloat(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = SStr_AtoiSigned(param_1);
  switch(uVar1) {
  case 0:
    _DAT_008680ec = 0x3dcccccd;
    break;
  case 1:
    _DAT_008680ec = 0x3ea8f5c3;
    break;
  case 2:
    _DAT_008680ec = 0x3f28f5c3;
    break;
  case 3:
    _DAT_008680ec = 0x3f800000;
    break;
  default:
    ConsoleClient_VWriteLineStack0c(s_Value_out_of_range___d____d__008685bc,0,0,3);
    return 0;
  }
  if (DAT_00c6326c != 0) {
    *(undefined1 *)(DAT_00c6326c + 0x24) = 1;
  }
  return 1;
}


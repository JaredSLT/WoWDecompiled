
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall lua_tonumber_2(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  lua_tonumber();
  lua_tonumber();
  lua_tonumber();
  iVar4 = lua_isnumber();
  if (iVar4 != 0) {
    lua_tonumber();
  }
  uVar1 = TheTruncateItCalls();
  uVar2 = TheTruncateItCalls();
  uVar5 = TheTruncateItCalls();
  bVar3 = TheTruncateItCalls();
  uVar5 = ((uint)CONCAT11(uVar1,uVar2) << 8 | uVar5 & 0xff) << 8 | (uint)bVar3;
  if ((uVar5 != param_2[0x16]) || ((param_2[0xe] & 0x400U) == 0)) {
    param_2[0x16] = uVar5;
    param_2[0xe] = param_2[0xe] | 0x404;
  }
  param_2[0xb] = param_2[0xb] & 0xfffffffb;
  (**(code **)(*param_2 + 0x14))();
  return 0;
}


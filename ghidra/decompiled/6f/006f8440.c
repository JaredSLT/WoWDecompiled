
uint __fastcall luaV_get_compTM(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = (byte)(1 << ((byte)param_4 & 0x1f));
  if (((*(byte *)(param_2 + 6) & bVar1) != 0) ||
     (uVar2 = luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80 + param_4 * 4)),
     uVar2 == 0)) {
    return 0;
  }
  if (param_2 == param_3) {
    return uVar2;
  }
  if (((*(byte *)(param_3 + 6) & bVar1) == 0) &&
     (iVar3 = luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80 + param_4 * 4)),
     iVar3 != 0)) {
    iVar3 = Lua_TValue_EqualTagAndValue();
    return -(uint)(iVar3 != 0) & uVar2;
  }
  return 0;
}


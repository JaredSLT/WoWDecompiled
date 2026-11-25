
int Lua_PushNumberAndString_C0dc80Stride28(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  
  uVar2 = DAT_00c0dc84;
  iVar1 = DAT_00c0dc84 * 2;
  luaD_checkstack();
  uVar3 = 0;
  if (uVar2 != 0) {
    local_8 = 0;
    do {
      if ((local_8 < 0) || ((int)DAT_00c0dc84 <= (int)uVar3)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(local_8 + DAT_00c0dc80);
      }
      lua_pushnumber((double)*piVar4);
      Lua_PushCStringOrNil();
      uVar3 = uVar3 + 1;
      local_8 = local_8 + 0x28;
    } while (uVar3 < uVar2);
  }
  return iVar1;
}


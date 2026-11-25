
undefined4 GetPetTrainingPoints(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x4ab);
  if (iVar1 != 0) {
    iVar2 = Player_C_IsPlayerOrClass3Pet();
    if (iVar2 != 0) {
      lua_pushnumber((double)*(ushort *)(*(int *)(iVar1 + 0x110) + 0x23e));
      lua_pushnumber((double)*(ushort *)(*(int *)(iVar1 + 0x110) + 0x23c));
      return 2;
    }
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 2;
}



undefined4 Player_C_QuestGreenRange(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 == 0) {
    lua_pushnumber(0,0);
    return 1;
  }
  uVar2 = *(int *)(*(int *)(iVar1 + 0x110) + 0x70) / 5;
  if (0x13 < uVar2) {
    uVar2 = 0x13;
  }
  lua_pushnumber((double)*(uint *)(&DAT_008076c0 + uVar2 * 4));
  return 1;
}


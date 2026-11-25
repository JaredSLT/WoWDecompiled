
undefined4 GetCurrentGxFormat(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  CGxFormat_EnsureList();
  iVar4 = 0;
  iVar6 = 0;
  iVar5 = 0;
  iVar1 = StormHashC4edb0_FindEqualName();
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x28);
  }
  iVar1 = StormHashC4edb0_FindEqualName();
  if (iVar1 != 0) {
    iVar6 = *(int *)(iVar1 + 0x28);
  }
  iVar1 = StormHashC4edb0_FindEqualName();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x28);
  }
  uVar3 = 0;
  if (DAT_00b4b440 != 0) {
    piVar2 = (int *)(DAT_00b4b444 + 8);
    do {
      if (((iVar4 == piVar2[-2]) && (iVar6 == piVar2[-1])) && (iVar5 == *piVar2)) {
        lua_pushnumber((double)(uVar3 + 1));
        return 1;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 3;
    } while (uVar3 < DAT_00b4b440);
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}


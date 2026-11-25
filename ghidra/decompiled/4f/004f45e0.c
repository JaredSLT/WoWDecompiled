
undefined4 CanSignPetition(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  iVar5 = DAT_00bdce28;
  bVar2 = true;
  if (DAT_00bdce28 != 0) {
    if ((*(byte *)(DAT_00bdce28 + 0x1110) & 1) != 0) {
      uVar8 = 0x90;
      uVar7 = TheActivePlayerGetter(0x90);
      iVar3 = TheTypedLookup(uVar7,uVar8);
      if (((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 0xe68) + 0xc) != 0)) ||
         (*(int *)(iVar5 + 0x1118) <= (int)DAT_00bdce20)) {
        bVar2 = false;
      }
    }
    uVar7 = TheActivePlayerGetter();
    if (((*(int *)(iVar5 + 8) == (int)uVar7) &&
        (*(int *)(iVar5 + 0xc) == (int)((ulonglong)uVar7 >> 0x20))) || (!bVar2)) {
LAB_004f46ad:
      Lua_lua_pushnil();
      return 1;
    }
  }
  uVar6 = 0;
  if (DAT_00bdce20 != 0) {
    iVar5 = 0;
    uVar4 = DAT_00bdce20;
    if (DAT_00bdce20 == 0) goto LAB_004f468a;
    do {
      piVar1 = (int *)(iVar5 + DAT_00bdcdcc);
      if (piVar1 != (int *)0x0) {
        uVar7 = TheActivePlayerGetter();
        uVar4 = DAT_00bdce20;
        if ((*piVar1 == (int)uVar7) && (piVar1[1] == (int)((ulonglong)uVar7 >> 0x20)))
        goto LAB_004f46ad;
      }
LAB_004f468a:
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar6 < uVar4);
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}


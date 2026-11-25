
undefined4 Player_C_ChrRacesDuration(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_8;
  
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar6,uVar7);
  iVar5 = 0;
  iVar4 = 0x3a9f;
  if (iVar1 != 0) {
    uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x78);
    if (DAT_00c0dee4 < (int)uVar2) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0dee0 + uVar2 * 4);
    }
    iVar5 = *(int *)(*(int *)(iVar1 + 0x110) + 0x70);
    if ((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 0x30), iVar4 < 0)) goto LAB_0051a49a;
  }
  if (((iVar4 <= DAT_00c0d78c) &&
      (((iVar4 = *(int *)(DAT_00c0d788 + iVar4 * 4), iVar4 != 0 &&
        (iVar4 = *(int *)(iVar4 + 0x78), -1 < iVar4)) && (iVar4 <= DAT_00c0d82c)))) &&
     (iVar4 = *(int *)(DAT_00c0d828 + iVar4 * 4), iVar4 != 0)) {
    local_8 = *(int *)(iVar4 + 8) * iVar5 + *(int *)(iVar4 + 4);
    if (*(int *)(iVar4 + 0xc) <= local_8) {
      local_8 = *(int *)(iVar4 + 0xc);
    }
    GetSpellModifiers_ScaleIntDiv100(1);
    if (999 < local_8) {
      FormatDurationMilliseconds(local_8,s_GENERIC_00851428,0,1);
      Lua_PushCStringOrNil();
      return 1;
    }
  }
LAB_0051a49a:
  Lua_lua_pushnil();
  return 1;
}


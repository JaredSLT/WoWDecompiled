
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Lua_PushSpellHistoryLatestWindow(int param_1,char param_2)

{
  code *pcVar1;
  char cVar3;
  undefined4 in_EAX;
  int *piVar2;
  char cVar4;
  int unaff_EBX;
  int iVar6;
  double *pdVar7;
  float10 in_ST0;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  double *pdVar5;
  
  if (param_1 == 0) {
    Lua_lua_pushnil();
  }
  else {
    cVar3 = (char)((uint)in_EAX >> 8);
    cVar4 = (char)(unaff_EBX + -1);
    pdVar5 = (double *)CONCAT31((int3)((uint)(unaff_EBX + -1) >> 8),cVar4 + cVar3);
    if (param_1 != 0) {
      iVar6 = (int)pdVar5 + -1;
      pdVar7 = (double *)CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + cVar3);
      if (param_1 != 0) {
        iVar6 = (int)pdVar7 + -1;
        *(longlong *)CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + param_2) =
             (longlong)(in_ST0 * (float10)*pdVar5 * (float10)*pdVar7);
        iVar6 = lua_isnumber();
        if (iVar6 == 0) {
          luaL_error();
          return 0;
        }
        lua_tonumber();
        iVar6 = TheTruncateItCalls();
        if ((DAT_00b714a0 == 0 && DAT_00b714a4 == 0) || (9 < iVar6 - 1U)) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = &DAT_00b71438 + (iVar6 - 1U);
        }
        uStack_8 = 0;
        uStack_c = 0;
        uStack_10 = 0;
        if ((((piVar2 != (int *)0x0) && (*piVar2 != 0)) &&
            ((*(byte *)((int)piVar2 + 3) & 0x3f) != 0)) && ((*(byte *)((int)piVar2 + 3) & 0x3f) < 6)
           ) {
          SpellHistory_PickLatestWindow_Cat0(&uStack_c,&uStack_8,&uStack_10);
        }
        lua_pushnumber((double)uStack_8 * _DAT_00801608);
        lua_pushnumber((double)uStack_c * _DAT_00801608);
        lua_pushnumber((double)uStack_10);
        return 3;
      }
      goto LAB_004bdf6a;
    }
    pcVar1 = (code *)swi(4);
    if (SCARRY1(cVar4,cVar3)) {
      (*pcVar1)();
    }
  }
  Lua_lua_pushnil();
LAB_004bdf6a:
  Lua_lua_pushnil();
  return 7;
}


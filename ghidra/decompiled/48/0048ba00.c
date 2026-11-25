
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CheckInteractDistance(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  int *local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 != 0) && (iVar1 = lua_isnumber(), iVar1 != 0)) {
    if ((DAT_00b4da30 & 1) == 0) {
      DAT_00b4da30 = DAT_00b4da30 | 1;
      _DAT_00b4e3cc = DAT_00b4d918;
      _DAT_00b4e3d0 = DAT_00b4e29c;
      _DAT_00b4e3d4 = DAT_00b4e258;
      _DAT_00b4e3d8 = DAT_00b4e2a0;
    }
    lua_tostring_Index2adr();
    local_c = (int *)ScriptEvents_LookupUnit();
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    piVar2 = (int *)TheTypedLookup(uVar5,uVar6);
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (((piVar2 != (int *)0x0) && (local_c != (int *)0x0)) && (iVar1 - 1U < 4)) {
      pfVar3 = (float *)(**(code **)(*local_c + 0x14))(local_18);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_24);
      if ((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
          (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) <
          *(float *)(&DAT_00b4e3cc + (iVar1 - 1U) * 4)) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
    Lua_lua_pushnil();
    return 1;
  }
  luaL_error(param_1,s_Usage__CheckInteractDistance__un_00842900);
  return 0;
}


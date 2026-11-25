
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFont_SetFont(undefined4 param_1,int *param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
LAB_0079f376:
    luaL_error(param_3,s_Usage___s_SetFont__font___fontHe_0087c69c,param_1);
    return 0;
  }
  iVar2 = lua_isnumber();
  if (iVar2 == 0) goto LAB_0079f376;
  iVar2 = lua_tostring_Index2adr();
  fVar6 = (float10)lua_tonumber();
  fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar6 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar6 / (fVar7 * (float10)_DAT_007ffd68)));
  fVar1 = (float)fVar6;
  iVar5 = 0;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    lua_tostring_Index2adr();
    iVar5 = FontFlags_OrOutlineNameMasks();
  }
  if (iVar2 != 0) {
    iVar3 = thunk_FrameScript_BackdropDword1c();
    if (iVar3 != 0) {
      uVar8 = 0x7fffffff;
      uVar4 = thunk_FrameScript_BackdropDword1c(0x7fffffff);
      iVar3 = SStr_CmpNI(iVar2,uVar4,uVar8);
      if (((iVar3 == 0) && (ABS(fVar1 - (float)param_2[0x12]) < _DAT_008029d4)) &&
         (iVar5 == param_2[0x13])) goto LAB_0079f33a;
    }
    if (fVar1 < DAT_007ffd74 == (fVar1 == DAT_007ffd74)) {
      iVar3 = HTEXTFONT_find_or_insert(fVar1);
      if (iVar3 != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
        ZeroKey_AssignOrEmptyRep(iVar2);
        param_2[0x12] = (int)fVar1;
        param_2[0x13] = iVar5;
        param_2[0xe] = param_2[0xe] | 0x101;
LAB_0079f33a:
        param_2[0xb] = param_2[0xb] & 0xfffffffe;
        (**(code **)(*param_2 + 0x14))();
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}


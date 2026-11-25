
undefined4 __fastcall GMSurveyAnswerSubmit(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      iVar2 = Lua_TypeTagIs3Or4();
      if (iVar2 != 0) {
        lua_tonumber();
        uVar3 = TheTruncateItCalls();
        lua_tonumber();
        bVar1 = TheTruncateItCalls();
        uVar4 = lua_tostring_Index2adr();
        if ((uVar3 != 0) && (uVar3 < 0xb)) {
          if (5 < bVar1) {
            luaL_error(param_1,s_Ranks_limited_from_0_to_5_00842b8c);
            return 0;
          }
          GameUI_SetGMSurveyAnswer(uVar4);
          return 0;
        }
        luaL_error(param_1,s_Question_limited_from_1_to_10_00842b6c);
        return 0;
      }
    }
  }
  luaL_error(param_1,s_Usage__GMSurveyAnswerSubmit_ques_00842b34);
  return 0;
}


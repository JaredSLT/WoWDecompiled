
undefined4 __fastcall GMSurveyCommentSubmit(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GMSurveyCommentSubmit_com_00842ba8);
    return 0;
  }
  lua_tostring_Index2adr();
  GameUI_SetGMSurveyComment();
  return 0;
}


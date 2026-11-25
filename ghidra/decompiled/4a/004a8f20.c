
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall PositionMiniWorldMapArrowFrame(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined1 local_98 [128];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  iVar3 = DAT_00b6e6bc;
  if (DAT_00b6e6bc != 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      iVar1 = Lua_TypeTagIs3Or4();
      if (iVar1 != 0) {
        local_c = 0.0;
        local_8 = 0.0;
        lua_tostring_Index2adr();
        iVar1 = FrameXML_LookupAnchorPoint();
        if (iVar1 == 0) {
          luaL_error(param_1,s_Unknown_frame_point_00845754);
          return 0;
        }
        local_10 = local_14;
        uVar2 = lua_tostring_Index2adr();
        local_18 = (**(code **)(*(int *)(iVar3 + 0x24) + 0x28))(uVar2);
        if (local_18 == 0) {
          SStr_PrintfVaStack(local_98,0x80,s_Couldn_t_find_frame_named___s__00845734,uVar2);
          luaL_error(param_1,local_98);
          return 0;
        }
        if (local_18 == iVar3 + 0x24) {
          SStr_PrintfVaStack(local_98,0x80,s_Error___s_is_anchored_to_itself_00845714,uVar2);
          luaL_error(param_1,local_98);
          return 0;
        }
        iVar3 = Lua_TypeTagIs3Or4();
        if (iVar3 != 0) {
          lua_tostring_Index2adr();
          iVar3 = FrameXML_LookupAnchorPoint();
          if (iVar3 == 0) {
            luaL_error(param_1,s_Unknown_frame_point_00845754);
            return 0;
          }
          iVar3 = lua_isnumber();
          if (iVar3 != 0) {
            iVar3 = lua_isnumber();
            if (iVar3 != 0) {
              fVar4 = (float10)lua_tonumber();
              local_c = (float)fVar4;
              fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
              fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_c /
                                                   (fVar4 * (float10)_DAT_007ffd68)));
              local_c = (float)fVar4;
              fVar4 = (float10)lua_tonumber();
              local_8 = (float)fVar4;
              fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
              fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_8 /
                                                   (fVar4 * (float10)_DAT_007ffd68)));
              local_8 = (float)fVar4;
            }
          }
        }
        CLayoutFrame_SetPoint(local_14,local_18,local_10,local_c,local_8,1);
        return 0;
      }
    }
    luaL_error(param_1,s_Usage__PositionMiniWorldMapArrow_00845768);
  }
  return 0;
}


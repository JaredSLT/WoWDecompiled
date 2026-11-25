
void FrameScript_CallHandlerFormatted(int param_1,int *param_2,char *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *extraout_ECX;
  char *pcVar7;
  int iVar8;
  int local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError();
    return;
  }
  if (param_3 == (char *)0x0) {
    SErr_SetCachedError();
    return;
  }
  FrameScript_GetLuaState();
  cVar4 = *extraout_ECX;
  local_8 = 0;
  if (cVar4 != '\0') {
    iVar6 = (int)param_4 + -4;
    iVar8 = (int)param_4 + -8;
    param_4 = (undefined4 *)&stack0xffffffa0;
    pcVar7 = extraout_ECX;
    do {
      if (0x12 < local_8) break;
      pcVar7 = pcVar7 + 1;
      if (cVar4 == '%') {
        switch(*pcVar7) {
        case 'd':
          piVar1 = (int *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          iVar8 = iVar8 + 4;
          lua_pushnumber((double)*piVar1);
          break;
        default:
          goto switchD_00704f9f_caseD_65;
        case 'f':
          puVar3 = (undefined8 *)(iVar8 + 8);
          iVar8 = iVar8 + 8;
          iVar6 = iVar6 + 8;
          lua_pushnumber(*puVar3);
          break;
        case 's':
          iVar6 = iVar6 + 4;
          iVar8 = iVar8 + 4;
          Lua_PushCStringOrNil();
          break;
        case 'u':
          puVar2 = (uint *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          iVar8 = iVar8 + 4;
          lua_pushnumber((double)*puVar2);
        }
        local_8 = local_8 + 1;
        param_4 = param_4 + 1;
        if (local_8 < 10) {
          DAT_008722df = (char)local_8 + '0';
          DAT_008722e0 = 0;
        }
        else {
          SStr_PrintfVaStack(&DAT_008722df,3,&DAT_00835154,local_8);
        }
        Lua_PushCStringOrNil();
        luaV_gettable_ReplaceSlot();
        uVar5 = luaL_ref_FreeList1();
        *param_4 = uVar5;
        Lua_PushCStringOrNil();
        Lua_lua_insert();
        luaV_settable_Pop20();
      }
switchD_00704f9f_caseD_65:
      cVar4 = *pcVar7;
    } while (cVar4 != '\0');
  }
  if (param_2 != (int *)0x0) {
    iVar6 = (**(code **)(*param_2 + 4))();
    if (iVar6 == 0) {
      param_3 = s_<unnamed>_0084c7f0;
    }
    else {
      param_3 = (char *)(**(code **)(*param_2 + 4))();
    }
    SStr_Len();
    Crt_chkstk_Probe();
    SStr_CopyCapped(&stack0xffffff98,&DAT_00872e6c,0x7fffffff);
    SStr_CopyCapped(&stack0xffffff9c,param_3,0x7fffffff);
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    luaL_ref_FreeList1();
    if (param_2[1] == 0) {
      FrameScript_CreateFramescriptMeta();
    }
    luaH_getnum_CopyFourAdvanceTop();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
  }
  luaH_getnum_CopyFourAdvanceTop();
  luaH_getnum_CopyFourAdvanceTop();
  iVar6 = Lua_lua_pcall(0,0xfffffffe);
  if (iVar6 != 0) {
    Lua_lua_settop();
  }
  Lua_lua_settop();
  if (param_2 != (int *)0x0) {
    luaH_getnum_CopyFourAdvanceTop();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    Lua_RawsetiTwiceWithPushedN();
  }
  iVar6 = 1;
  if (0 < local_8) {
    do {
      luaH_getnum_CopyFourAdvanceTop();
      if (iVar6 < 10) {
        DAT_008722df = (char)iVar6 + '0';
        DAT_008722e0 = 0;
      }
      else {
        SStr_PrintfVaStack(&DAT_008722df,3,&DAT_00835154,iVar6);
      }
      Lua_PushCStringOrNil();
      Lua_lua_insert();
      luaV_settable_Pop20();
      Lua_RawsetiTwiceWithPushedN();
      iVar6 = iVar6 + 1;
    } while (iVar6 <= local_8);
  }
  return;
}


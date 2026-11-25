
void FrameScript_FormatLuaValue(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  float10 fVar9;
  undefined8 uVar10;
  int local_6c;
  undefined4 local_10;
  undefined1 local_8 [4];
  
  uVar1 = Lua_TypeFromIndex2adr();
  switch(uVar1) {
  case 0:
    break;
  case 1:
    iVar7 = Lua_TruthyFromIndex2adr();
    pcVar2 = &DAT_00862234;
    if (iVar7 == 0) {
      pcVar2 = s_false_0086223c;
    }
    uVar10 = CONCAT44(pcVar2,&DAT_0082e280);
    goto LAB_00704a08;
  default:
    Lua_TypeFromIndex2adr();
    uVar1 = lua_typename();
    uVar10 = CONCAT44(uVar1,s_nil______skipped__s____00872ce4);
LAB_00704a08:
    SStr_PrintfVaStack(&DAT_00ceeb60,0x400,uVar10);
    goto LAB_00704a1e;
  case 3:
    fVar9 = (float10)lua_tonumber();
    iVar7 = FrameScript_IsNanDouble((double)fVar9);
    if ((iVar7 != 0) || (iVar7 = Port_MapXY_IsFiniteDouble((double)fVar9), iVar7 == 0)) break;
    fVar9 = (float10)lua_tonumber();
    SStr_PrintfVaStack(&DAT_00ceeb60,0x400,s___16g_00872e28,(double)fVar9);
    goto LAB_00704a1e;
  case 4:
    puVar3 = (undefined1 *)Lua_CheckStringTag4StoreLen();
    DAT_00ceeb60 = 0x22;
    uVar4 = 1;
    while (param_2 != 0) {
      param_2 = param_2 - 1;
      uVar8 = *puVar3;
      uVar5 = uVar4;
      switch(uVar8) {
      case 0:
        (&DAT_00ceeb60)[uVar4] = 0x5c;
        (&DAT_00ceeb61)[uVar4] = 0x30;
        (&DAT_00ceeb62)[uVar4] = 0x30;
        uVar5 = uVar4 + 3;
        (&DAT_00ceeb63)[uVar4] = 0x30;
        break;
      case 10:
        (&DAT_00ceeb60)[uVar4] = 0x5c;
        uVar5 = uVar4 + 1;
        (&DAT_00ceeb61)[uVar4] = 0x6e;
        break;
      case 0x22:
      case 0x5c:
        (&DAT_00ceeb60)[uVar4] = 0x5c;
        uVar8 = *puVar3;
        uVar5 = uVar4 + 1;
      default:
        (&DAT_00ceeb60)[uVar5] = uVar8;
      }
      uVar4 = uVar5 + 1;
      puVar3 = puVar3 + 1;
      if (0x3f7 < uVar4) {
        OsFile_WriteFile(uVar4,local_8);
        uVar4 = 0;
      }
    }
    puVar3 = local_8;
    (&DAT_00ceeb60)[uVar4] = 0x22;
    iVar7 = uVar4 + 1;
    goto LAB_00704a28;
  case 5:
    luaD_checkstack();
    luaH_getnum_CopyFourAdvanceTop();
    piVar6 = (int *)lua_touserdata();
    if (piVar6 != (int *)0x0) {
      Lua_lua_settop();
      iVar7 = (**(code **)(*piVar6 + 4))();
      if (iVar7 == 0) {
        uVar10 = 0x872e0c0082e280;
      }
      else {
        uVar1 = (**(code **)(*piVar6 + 4))();
        uVar10 = CONCAT44(uVar1,&DAT_0082e280);
      }
      goto LAB_00704a08;
    }
    Lua_lua_settop();
    luaH_getnum_CopyFourAdvanceTop();
    luaH_get_CopyBelowTopFixNil();
    iVar7 = Lua_TypeFromIndex2adr();
    Lua_lua_settop();
    if (iVar7 == 0) {
      luaH_getnum_CopyFourAdvanceTop();
      lua_pushboolean();
      luaV_settable_NilIndexPop();
      SStr_PrintfVaStack(&DAT_00ceeb60,0x400,&DAT_00872de4);
      puVar3 = local_8;
      uVar1 = SStr_Len(&DAT_00ceeb60);
      OsFile_WriteFile(uVar1,puVar3);
      if (param_2 < 0x80) {
        if (0 < (int)param_2) {
          (&DAT_00ceead7)[param_2] = 9;
        }
        (&DAT_00ceead8)[param_2] = 0;
      }
      Lua_lua_pushnil();
      iVar7 = luaH_next_AdjustTop();
      do {
        if (iVar7 == 0) {
          if ((param_2 < 0x80) && (0 < (int)param_2)) {
            (&DAT_00ceead7)[param_2] = 0;
          }
          SStr_PrintfVaStack(&DAT_00ceeb60,0x400,&DAT_00872d58,&DAT_00ceead8);
          puVar3 = local_8;
          uVar1 = SStr_Len(&DAT_00ceeb60);
          OsFile_WriteFile(uVar1,puVar3);
          luaH_getnum_CopyFourAdvanceTop();
          Lua_lua_pushnil();
          luaV_settable_NilIndexPop();
          return;
        }
        uVar1 = Lua_TypeFromIndex2adr();
        switch(uVar1) {
        case 0:
        case 1:
        case 4:
switchD_00704766_caseD_0:
          SStr_PrintfVaStack(&DAT_00ceeb60,0x400,&DAT_00872d90);
          puVar3 = local_8;
          uVar1 = SStr_Len(&DAT_00ceeb60);
          OsFile_WriteFile(uVar1,puVar3);
          FrameScript_FormatLuaValue(0xfffffffe,param_2 + 1);
          SStr_PrintfVaStack(&DAT_00ceeb60,0x400);
          puVar3 = local_8;
          uVar1 = SStr_Len(&DAT_00ceeb60);
          OsFile_WriteFile(uVar1,puVar3);
          FrameScript_FormatLuaValue(0xffffffff,param_2 + 1);
          SStr_PrintfVaStack(&DAT_00ceeb60,0x400);
          break;
        case 2:
          iVar7 = lua_touserdata();
          if (iVar7 != DAT_008722d0) goto switchD_00704766_default;
          goto LAB_007048f0;
        case 3:
          fVar9 = (float10)lua_tonumber();
          iVar7 = FrameScript_IsNanDouble((double)fVar9);
          if (iVar7 == 0) {
            local_10 = SUB84((double)fVar9,0);
            iVar7 = Port_MapXY_IsFiniteDouble(local_10);
            if (iVar7 != 0) goto switchD_00704766_caseD_0;
            SStr_PrintfVaStack(&DAT_00ceeb60,0x400,s__s_____skipped_entry_with_inf_ke_00872d94);
          }
          else {
            SStr_PrintfVaStack(&DAT_00ceeb60,0x400,s__s_____skipped_entry_with_nan_ke_00872dbc);
          }
          break;
        default:
switchD_00704766_default:
          Lua_TypeFromIndex2adr();
          lua_typename();
          SStr_PrintfVaStack(&DAT_00ceeb60,0x400,s__s_____skipped_entry_with__s_key_00872d5c,&DAT_00ceead8
                      );
        }
        puVar3 = local_8;
        uVar1 = SStr_Len(&DAT_00ceeb60);
        OsFile_WriteFile(uVar1,puVar3);
LAB_007048f0:
        Lua_lua_settop();
        iVar7 = luaH_next_AdjustTop();
      } while( true );
    }
    break;
  case 6:
    luaD_checkstack();
    Lua_lua_pushvalue();
    lua_getinfo();
    if (local_6c != 0) {
      SStr_PrintfVaStack(&DAT_00ceeb60,0x400,s_nil______skipped_function__s__ma_00872d20,local_6c);
      goto LAB_00704a1e;
    }
  }
  SStr_PrintfVaStack(&DAT_00ceeb60,0x400);
LAB_00704a1e:
  puVar3 = local_8;
  iVar7 = SStr_Len(&DAT_00ceeb60);
LAB_00704a28:
  OsFile_WriteFile(iVar7,puVar3);
  return;
}


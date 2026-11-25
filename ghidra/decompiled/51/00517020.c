
undefined4 __fastcall UnitName(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_168 [312];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  char *pcStack_1c;
  undefined4 uStack_18;
  char cStack_11;
  
  uStack_18 = param_1;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__UnitName__unit___00850ee0);
    return 0;
  }
  uVar4 = lua_tostring_Index2adr();
  iVar3 = SStr_CmpNI(uVar4,s_player_00847894,0x7fffffff);
  if (iVar3 == 0) {
    ClientServices_GetWtfLeafName();
    Lua_PushCStringOrNil();
    goto LAB_0051709a;
  }
  pcStack_1c = (char *)0x0;
  uStack_28 = ScriptEvents_ResolveUnitToken();
  if (uStack_28 == 0) {
    Lua_lua_pushnil();
    goto LAB_0051709a;
  }
  cStack_11 = '\0';
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 1) {
    iVar3 = Lua_TruthyFromIndex2adr();
    cStack_11 = iVar3 != 0;
  }
  iVar3 = TheTypedLookup(uStack_28,0x367);
  if (iVar3 == 0) {
    iVar3 = Group_PetRecordForGuid();
    if (iVar3 == 0) {
      iVar3 = NameCache_GetOrQuery(uStack_28,&uStack_28,GameUI_RefreshCharmIfSet,0,1);
      if (iVar3 == 0) goto LAB_00517216;
    }
    else {
      iVar3 = iVar3 + 8;
    }
LAB_00517139:
    if (iVar3 == 0) goto LAB_00517216;
  }
  else {
    uVar2 = *(uint *)(*(int *)(iVar3 + 8) + 8);
    if ((uVar2 >> 3 & 1) != 0) {
      iVar3 = Object_C_GetNameOrUnknown(&pcStack_1c);
      goto LAB_00517139;
    }
    if ((uVar2 >> 5 & 1) != 0) {
      iVar3 = GameObject_C_TemplateName();
      goto LAB_00517139;
    }
    if ((uVar2 >> 1 & 1) == 0) {
      if ((uVar2 >> 7 & 1) != 0) {
        uStack_30 = **(undefined4 **)(iVar3 + 0x110);
        uStack_2c = (*(undefined4 **)(iVar3 + 0x110))[1];
        iVar3 = NameCache_GetOrQuery(uStack_30,uStack_2c,&uStack_30,GameUI_RefreshCharmIfSet,0,1);
        if (iVar3 != 0) {
          if (*(char *)(iVar3 + 0x30) != '\0') {
            pcStack_1c = (char *)(iVar3 + 0x30);
          }
          goto LAB_00517139;
        }
      }
    }
    else {
      uStack_30 = 0;
      uStack_2c = 0;
      iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc),&uStack_30,0,0,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 8);
        goto LAB_00517139;
      }
    }
LAB_00517216:
    FrameScript_GetText(0);
  }
  Lua_PushCStringOrNil();
  if (pcStack_1c != (char *)0x0) {
    if (cStack_11 != '\0') {
      cVar1 = *pcStack_1c;
      pcVar6 = acStack_168;
      pcVar5 = pcStack_1c;
      while ((cVar1 != '\0' && (pcVar6 < acStack_168 + 0x130))) {
        cVar1 = *pcVar5;
        if ((cVar1 != ' ') && (cVar1 != '\t')) {
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        }
        cVar1 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
      }
      *pcVar6 = '\0';
    }
    Lua_PushCStringOrNil();
    return 2;
  }
LAB_0051709a:
  Lua_lua_pushnil();
  return 2;
}



void __fastcall INTERFACESOUND_CURSORDROPOBJECT(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  cVar3 = CursorDrop_ObjectIsHeld();
  if (cVar3 != '\0') {
    GameUI_ClearLockGlobalsSetCursorBlit();
  }
  GxPalette_ClearBe2c48ThenBlit();
  switch(DAT_00b4d900) {
  case 1:
    if ((param_1 != 0) && (DAT_00b4e248 != 0 || DAT_00b4e24c != 0)) {
      GameUI_ClearItemLockBit(DAT_00b4e248,DAT_00b4e24c);
    }
    iVar4 = TheTypedLookup(DAT_00b4e248,DAT_00b4e24c,0x1d0d);
    if (iVar4 != 0) {
      Sound_Open82000IfFlag8OrField340();
    }
    DAT_00b4e248 = 0;
    DAT_00b4e24c = 0;
    DAT_00b4b3c8 = 0;
    DAT_00b4b3cc = 0;
    DAT_00b4b400 = 0;
    goto switchD_004951bb_default;
  case 2:
    DAT_00b4e2f0 = 0;
    MasterSoundEffects_PlayNamed();
    if (param_2 != 0) {
      FrameScript_SignalEvent();
    }
    goto switchD_004951bb_default;
  case 3:
    DAT_00b4e2f4 = 0;
    break;
  case 4:
    DAT_00b4e2f8 = 0;
    break;
  case 5:
  case 6:
  case 7:
  case 9:
    Sound_Open82000IfDc10IndexInRange();
    DAT_00b4b41c = 0;
    DAT_00b4d8ec = 0;
    DAT_00b4b420 = 0;
    break;
  case 8:
    DAT_00b4e2fc = 0;
    break;
  case 10:
    DAT_00b4e300 = 0;
    break;
  default:
    goto switchD_004951bb_default;
  }
  MasterSoundEffects_PlayNamed();
switchD_004951bb_default:
  if (DAT_00b4da24 != 0) {
    if (DAT_00b4d900 == 4) {
      thunk_FrameScript_SignalEvent_Da24Case();
    }
    else {
      thunk_FrameScript_SignalEvent_7();
    }
    DAT_00b4da24 = 0;
  }
  iVar4 = DAT_00ceef68;
  DAT_00b4d900 = 0;
  if (((*(uint *)(DAT_00ceef68 + 0x124c) & 1) == 0) && (*(uint *)(DAT_00ceef68 + 0x124c) != 0)) {
    FrameScript_GetLuaState(unaff_ESI,unaff_EBX,unaff_EDI);
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    uVar5 = luaL_ref_FreeList1();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    uVar6 = *(uint *)(iVar4 + 0x124c);
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
      uVar2 = *(uint *)(uVar6 + 4);
      piVar1 = (int *)(uVar6 + 8);
      uVar6 = uVar2;
      if (*(int *)(*piVar1 + 0xc) != 0) {
        FrameScript_PushObjectCallHandler(*piVar1 + 0xc);
      }
    }
    luaH_getnum_CopyFourAdvanceTop(uVar5);
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
    Lua_RawsetiTwiceWithPushedN(uVar5);
  }
  return;
}


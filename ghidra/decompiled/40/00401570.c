
void __thiscall
Client_InitRuntime(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  CGxDevice_Vtable9cIfIndexLe9();
  if (DAT_00c6326c != 0) {
    Weather_ResetFieldsIfIdle();
  }
  ZoneMusic_SetB05fbcThenSwitchOrFade();
  iVar2 = Client_InitRuntime_PtrIfFlag();
  uVar6 = 0;
  if (DAT_00c0dfa4 != 0) {
    iVar7 = DAT_00c0dfa0;
    do {
      if (((int)uVar6 < 0) || (iVar3 = iVar7, (int)DAT_00c0dfa4 <= (int)uVar6)) {
        iVar3 = 0;
      }
      if (*(int *)(iVar3 + 4) == *(int *)(iVar2 + 4)) {
        DAT_0088272c = (uint)(*(int *)(iVar3 + 8) != 0);
        break;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x14;
    } while (uVar6 < DAT_00c0dfa4);
  }
  CacheMd5_InitSlots();
  CGItem_RegisterTypesAndFields();
  ItsConstructor();
  FUN_00603280();
  Sound_InitCvarsAndZoneCaches();
  GameUI_InitAndArmBilling();
  iVar2 = WorldFrame_GetCamera();
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0xc) = param_3;
  *(undefined4 *)(iVar2 + 0x10) = param_4;
  DAMAGE_TEXT_FONT();
  Init();
  RetOnly_390();
  UnitSelectTexture_blp();
  SkillDBC_BuildHashIndexes();
  Unit_C_Init();
  GameObject_C_Init();
  Player_C_Init();
  Player_C_RegisterFields();
  Item_C_RegisterFields();
  RetOnly_271();
  Corpse_C_RegisterFields();
  RetOnly_269();
  CopperSilverGold_InitScales();
  FriendList_Init();
  ScreenRect_ClearTwoCounts();
  Trade_C_Init();
  ClientMovement_txt();
  Registration_GlobalSecond();
  GameTime_RegisterHandlers();
  if (DAT_008827c8 == 0) {
    DAT_008827c8 = SMem3_AllocThenZeroIfFlag8(0x28,&PTR_FUN_0082e200,0xffffffff,0);
    if (DAT_008827c8 == 0) {
      DAT_008827c8 = 0;
    }
    else {
      *(undefined4 *)(DAT_008827c8 + 0x20) = 0;
    }
  }
  iVar2 = DAT_008827c8;
  uVar4 = ClientServices_GetNetConnection();
  *(undefined4 *)(iVar2 + 0x24) = uVar4;
  puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_WoW_Source_Cli_0082e258,0x891,0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_FUN_007ff9dc;
  }
  if (DAT_008827c8 == 0) {
    DAT_008827c8 = SMem3_AllocThenZeroIfFlag8(0x28,&PTR_FUN_0082e200,0xffffffff,0);
    if (DAT_008827c8 == 0) {
      DAT_008827c8 = 0;
    }
    else {
      *(undefined4 *)(DAT_008827c8 + 0x20) = 0;
    }
  }
  piVar1 = (int *)(DAT_008827c8 + 0x20);
  *(undefined4 **)(DAT_008827c8 + *(int *)(DAT_008827c8 + 0x20) * 4) = puVar5;
  *piVar1 = *piVar1 + 1;
  (**(code **)*puVar5)();
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  violenceLevel();
  CAsyncObject_SetReadProgressCb();
  Client_StoreWorldEnterPair();
  CopyMapExtentGlobalsThenLoadMap(param_1,1);
  CAsyncObject_SetReadProgressCb();
  Client_StoreWorldEnterPair();
  DAT_00882734 = 1;
  return;
}


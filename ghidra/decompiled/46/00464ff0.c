
/* re-combat.md: Its constructor */

void __fastcall ItsConstructor(undefined4 param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  thunk_Crt_CacheTzThenLoctimeNow(param_1);
  SlotTable_StoreIfLiveIndex(param_1);
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xe0,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x6a3,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    ObjectMgr_InitSentinelDead();
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *puVar1 = &PTR_FUN_00803600;
    puVar1[4] = 0;
    ObjectMgr_RetargetExplicitList(0x24);
    puVar1[9] = 0xffffffff;
    ObjectMgr_InitSentinelDead();
    ItsConstructor_ZeroFourDwords();
    puVar1[10] = &PTR_FUN_00803600;
    puVar1[0xe] = 0;
    ObjectMgr_RetargetExplicitList(0x24);
    puVar1[0x13] = 0xffffffff;
    local_8 = 7;
    do {
      ItsConstructor_InitSentinel38();
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    ObjectMgr_InitHashSentinel0();
    puVar1[0x29] = 0x38;
    ObjectMgr_InitHashSelfLink();
    ItsConstructor_InitSentinel40();
    puVar1[0x30] = 0;
    puVar1[0x31] = 0;
    puVar1[0x32] = 0;
    puVar1[0x33] = 0;
    puVar1[0x34] = 0;
    puVar1[0x35] = 0;
    puVar1[0x36] = 0;
  }
  DAT_00b41414 = puVar1;
  *(undefined4 **)(DAT_00c28114 + 0x1ad8) = puVar1;
  ItsConstructor_StoreFieldD0();
  ObjectMgr_RegisterUpdateOpcodes();
  ItsConstructor_StoreFieldCC();
  return;
}


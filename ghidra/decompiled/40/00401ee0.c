
void __fastcall ShutdownToGlue_charselect(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_00882734 != 0) {
    thunk_EvtHandler_RemoveForTls();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    iVar2 = DAT_008827c8;
    if (DAT_008827c8 != 0) {
      uVar3 = 0;
      if (*(int *)(DAT_008827c8 + 0x20) != 0) {
        do {
          (**(code **)(**(int **)(iVar2 + uVar3 * 4) + 4))();
          iVar1 = *(int *)(iVar2 + uVar3 * 4);
          if (iVar1 != 0) {
            SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 0x20));
      }
      SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
      DAT_008827c8 = 0;
    }
    ClientServices_ClearConnSlotsTwice();
    FriendList_Shutdown();
    ShutdownToGlue_charselect_InvalidateZoneCache();
    INVENTORYART_DropSixAndUnlink();
    Shutdown_FreeGuildSpellItemSwapGlobals();
    ClientServices_ClearConnCancelArea();
    ShutdownToGlue_charselect_ZeroGlobal();
    SKILLLINEREC_ClearGlobalsAndFreeChunks();
    World_ClearMissilesConnsCachesModels();
    ClientServices_Clear3SlotsAndDrop4Mirrors();
    CGxDevice_ReleaseGlobalsAndDropMirror();
    CPlayer_DeleteAndClearMoveEvents();
    PendingLootRoll_FreeAll();
    thunk_EvtHandler_RemoveForTls();
    ObjectMgr_FreeSingleton();
    CGNamePlateFrame_DestroyAll();
    RetOnly_389();
    ClientServices_ClearFiveConnSlotsDrainTimestamps();
    CMapLight_DrainThenClearC7b748();
    SWING_FreeWTOBJECTAndSWING();
    PlayerNames_ReleaseDesc();
    WORLDTEXTSTRING_Shutdown();
    GameUI_LeaveWorld();
    AISOUNDDESC_ShutdownFree();
    ObjUsage_FreeMirrorHandlers();
    AccountData_ClearSaveTimerSlots();
    DAT_00882734 = 0;
    Teardown();
    if (param_2 != 0) {
      Glue();
      if (param_3 != 0) {
        DAT_00b41da0 = 9;
      }
      FrameScript_SignalEvent0();
    }
  }
  return;
}


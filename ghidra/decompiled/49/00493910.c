
void GameUI_ClearTarget(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  iVar1 = ObjectMgr_GetSingleton();
  if (DAT_00b4e2d8 != 0 || DAT_00b4e2dc != 0) {
    if ((param_1 == 0 && param_2 == 0) || ((param_1 == DAT_00b4e2d8 && (param_2 == DAT_00b4e2dc))))
    {
      if ((DAT_00b71b48 == DAT_00b4e2d8) && (DAT_00b71b4c == DAT_00b4e2dc)) {
        Player_C_ReleaseLoot(0);
      }
      if (iVar1 != 0) {
        iVar2 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0x19a1);
        if (iVar2 != 0) {
          Object_C_ClearHighlightBit(0);
          if ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 3 & 1) != 0) {
            Unit_OrField18_Bit2();
            Unit_C_ClearC90DropMirrorIfZero(0x1000);
          }
        }
      }
      DAT_00b4e2d8 = 0;
      DAT_00b4e2dc = 0;
      if (iVar1 != 0) {
        uVar4 = 0x90;
        uVar3 = TheActivePlayerGetter(0x90);
        iVar1 = TheTypedLookup(uVar3,uVar4);
        if (iVar1 != 0) {
          ActivePlayer_StopAttackAndCancelCast();
          iVar1 = Player_C_ControlledFarSight();
          if (iVar1 != 0) {
            PetInfo_SendGuidOpcode2ea();
          }
        }
        if (local_14[3] != 0) {
          local_1c = 0;
          local_18 = 0;
          local_14[0] = 0;
          local_14[1] = 0;
          local_14[2] = 0xffffffff;
          CDataStore_AppendU32(0x13d);
          CDataStore_Append8_SendIgnoredGuid(DAT_00b4e2d8,DAT_00b4e2dc);
          local_14[2] = 0;
          TheSendFanIn();
          Spell_RefreshCanCastAndSignal();
          FrameScript_SignalEvent();
          if (local_14[0] != -1) {
            (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
          }
        }
      }
    }
  }
  return;
}



void __fastcall Player_C_UseInvSlot(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [7];
  undefined4 local_8;
  
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar6,uVar8);
  if (iVar1 != 0) {
    INTERFACESOUND_CURSORDROPOBJECT();
    iVar2 = Bag_C_ItemAtSlot(param_1);
    if (iVar2 != 0) {
      iVar3 = InterfaceCursor_GetMode();
      if ((iVar3 == 0x11) && (iVar3 = MerchantFrame_CanRepair(), iVar3 != 0)) {
        uVar8 = **(undefined4 **)(iVar1 + 8);
        local_8 = (*(undefined4 **)(iVar1 + 8))[1];
        lVar7 = TheActivePlayerGetter();
        if (lVar7 == CONCAT44(local_8,uVar8)) {
          uVar5 = *(uint *)(*(int *)(iVar1 + 0xe68) + 0xf70);
        }
        else {
          uVar5 = 0;
        }
        uVar4 = MerchantFrame_ItemRepairCost();
        if (uVar5 < uVar4) {
          Player_C_FormatIndexedMessage(0x25);
          return;
        }
        MasterSoundEffects_PlayNamed();
        local_2c = 0;
        local_28 = 0;
        local_24[0] = 0;
        local_24[1] = 0;
        local_24[2] = 0xffffffff;
        (*(code *)PTR_FUN_00803610)(&local_2c,&local_28,local_24);
        CDataStore_AppendU32(0x2a8);
        CDataStore_Append8_SendIgnoredGuid(DAT_00bddfa0,DAT_00bddfa4);
        CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(iVar2 + 8),(*(undefined4 **)(iVar2 + 8))[1]);
        local_24[2] = 0;
        TheSendFanIn();
        if (local_24[0] != -1) {
          (*(code *)PTR_FUN_00803614)(&local_2c,&local_28,local_24);
        }
        if (local_24[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
          return;
        }
        return;
      }
      Item_C_Use(param_2,0);
    }
  }
  return;
}


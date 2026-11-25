
void __fastcall Player_C_ReleaseLoot(undefined4 param_1,char param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [4];
  char local_c;
  char local_8;
  
  uVar5 = 0x90;
  local_8 = param_2;
  uVar4 = TheActivePlayerGetter(0x90);
  local_1c[3] = TheTypedLookup(uVar4,uVar5);
  iVar2 = DAT_00b71b4c;
  iVar1 = DAT_00b71b48;
  if (DAT_00b71b48 != 0 || DAT_00b71b4c != 0) {
    iVar3 = Loot_GetSourceCode();
    if ((iVar3 == 4) && (iVar3 = LootFrame_HasLoot(), iVar3 != 0)) {
      if (param_2 != '\0') {
        return;
      }
      Player_C_PresentLootWindow();
      return;
    }
    if (param_3 != '\0') {
      Player_C_FormatIndexedMessage(0x87);
    }
    iVar3 = TheTypedLookup(iVar1,iVar2,0x11a6);
    if ((iVar3 != 0) && ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 1 & 1) != 0)) {
      if (local_8 != '\0') {
        return;
      }
      GameUI_ClearItemLockBit(iVar1,iVar2);
    }
    if (local_1c[3] != 0) {
      *(undefined4 *)(local_1c[3] + 0x1d28) = 0;
      *(undefined4 *)(local_1c[3] + 0x1d2c) = 0;
    }
    if (local_c != '\0') {
      local_24 = 0;
      local_20 = 0;
      local_1c[0] = 0;
      local_1c[1] = 0;
      local_1c[2] = 0xffffffff;
      CDataStore_AppendU32(0x15f);
      CDataStore_Append8_SendIgnoredGuid(iVar1,iVar2);
      local_1c[2] = 0;
      TheSendFanIn();
      if (local_1c[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
      }
    }
    LootFrame_SetLoot(0);
    if (((iVar3 != 0) && ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 3 & 1) != 0)) &&
       (*(int *)(*(int *)(iVar3 + 0x110) + 0x40) < 1)) {
      GameUI_ClearTarget(iVar1,iVar2);
    }
    if (DAT_00b4d900 == 6) {
      INTERFACESOUND_CURSORDROPOBJECT();
    }
  }
  return;
}


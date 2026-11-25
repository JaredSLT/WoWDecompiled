
void __thiscall DoEmote_SendCMSG_TEXT_EMOTE(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  if (((((param_2 != (undefined4 *)0x0) && ((*(byte *)(param_1[0x44] + 0xa3) & 1) == 0)) &&
       (iVar1 = param_2[2], -1 < iVar1)) &&
      ((iVar1 <= DAT_00c0dde0 && (iVar1 = *(int *)(DAT_00c0dddc + iVar1 * 4), iVar1 != 0)))) &&
     (iVar3 = Returns1_UnlessField210_OrMask200000_StoresOut_On4000(*(undefined4 *)(iVar1 + 0xc),1,local_14 + 3), iVar3 != 0)) {
    if ((local_14[3] != 0) && (cVar2 = Unit_C_AllowsWidePitch(), cVar2 != '\0')) {
      Player_C_FormatIndexedMessage(0x139);
      return;
    }
    iVar3 = (**(code **)(*param_1 + 0xa4))();
    if ((iVar3 != 3) || (*(int *)(iVar1 + 0x10) == 1)) {
      if ((param_3 == *(int *)param_1[2]) && (param_4 == ((int *)param_1[2])[1])) {
        param_3 = 0;
        param_4 = 0;
      }
      Player_C_SetSheathSend1E0(0,1,1);
      if ((*(int *)(iVar1 + 0x10) == 1) &&
         ((1 << ((byte)*(undefined4 *)(iVar1 + 0x14) & 0x1f) & DAT_0085ff10) != 0)) {
        ActivePlayer_SendPacked101UnlessBusy(*(undefined4 *)(iVar1 + 0x14));
      }
      else if ((*(int *)(iVar1 + 8) != 0) && (iVar3 = Unit_C_Return1_NotDeadNoLootGuidClear(), iVar3 != 0)) {
        Unit_C_PlayAnimIdOrStorePending(*(undefined4 *)(iVar1 + 8));
      }
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0xffffffff;
      CDataStore_AppendU32(0x104);
      CDataStore_AppendU32(*param_2);
      iVar1 = param_1[0x44];
      if (*(int *)(iVar1 + 0x1f8) == *(int *)(iVar1 + 500)) {
        uVar4 = (uint)*(byte *)(iVar1 + 0x7a);
      }
      else {
        uVar4 = Unit_EmoteTextField8OrByte7A();
        Unit_EmoteTextField4OrByte78(uVar4);
      }
      uVar5 = Unit_EmoteSoundPickOrMinusOne(uVar4);
      CDataStore_AppendU32(uVar5);
      CDataStore_Append8_SendIgnoredGuid(param_3,param_4);
      local_14[2] = 0;
      TheSendFanIn();
      if (local_14[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      }
    }
  }
  return;
}


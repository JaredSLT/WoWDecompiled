
undefined4 MailInfo_ReadMailList(undefined4 param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  byte local_5;
  
  local_5 = 0;
  TheByteReader(&local_5);
  uVar5 = (uint)local_5;
  local_18[3] = uVar5;
  if (DAT_00b6ef50 < uVar5) {
    param_2 = DAT_00b6ef50;
    MailboxItemInfo_Grow(uVar5 - DAT_00b6ef50,1);
    uVar6 = param_2;
    DAT_00b6ef50 = uVar5;
    if (param_2 < (uint)local_18[3]) {
      do {
        uVar3 = SMem3_AllocThenZeroIfFlag8(0x260,s_E__build_buildWoW_WoW_Source_Ui__008461f4,0x187,0);
        *(undefined4 *)(DAT_00b6ef54 + uVar6 * 4) = uVar3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)local_18[3]);
    }
  }
  uVar5 = 0;
  if (local_18[3] != 0) {
    do {
      CDataStore_ReadU32(*(undefined4 *)(DAT_00b6ef54 + uVar5 * 4));
      param_2 = param_2 & 0xffffff;
      TheByteReader((int)&param_2 + 3);
      *(uint *)(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 4) = (uint)param_2._3_1_;
      if (param_2._3_1_ == 0) {
        TheEightByteReader(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 8);
        *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x10) = 0;
      }
      else if ((param_2._3_1_ != 0) && (param_2._3_1_ < 5)) {
        CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x10);
        iVar1 = *(int *)(DAT_00b6ef54 + uVar5 * 4);
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      TheCStringReader(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x14,0x7fffffff);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x114);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x118);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x11c);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x120);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x124);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x128);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 300);
      TheByteReader(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x130);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x134);
      CDataStore_ReadU32_ObjectUpdate(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x138);
      CDataStore_ReadU32_ObjectUpdate(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x13c);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x140);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x144);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x148);
      TheFloatReader(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x14c);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x25c);
      *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x250) = 0;
      *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 0x254) = 0;
      *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar5 * 4) + 600) = 0xffffffff;
      if (((param_2._3_1_ == '\0') &&
          (iVar1 = *(int *)(DAT_00b6ef54 + uVar5 * 4),
          cVar2 = IgnoreList_MatchGuidPair(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc)),
          cVar2 != '\0')) &&
         (iVar1 = *(int *)(DAT_00b6ef54 + uVar5 * 4), (*(byte *)(iVar1 + 0x148) & 10) == 0)) {
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        if ((*(int *)(iVar1 + 0x120) == 0) && (*(int *)(iVar1 + 0x140) == 0)) {
          uVar3 = 0x249;
        }
        else {
          uVar3 = 0x248;
        }
        CDataStore_AppendU32(uVar3);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b6ef88,DAT_00b6ef8c);
        CDataStore_AppendU32(**(undefined4 **)(DAT_00b6ef54 + uVar5 * 4));
        local_18[2] = 0;
        TheSendFanIn();
        uVar5 = uVar5 - 1;
        local_18[3] = local_18[3] - 1;
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        }
      }
      else {
        iVar1 = *(int *)(DAT_00b6ef54 + uVar5 * 4);
        if (*(int *)(iVar1 + 0x11c) < 1) {
          if (DAT_00b6efb0 == 0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = (undefined4 *)*DAT_00b6ee30;
          }
          *(undefined4 *)(iVar1 + 0x11c) = *puVar4;
        }
        if (param_2._3_1_ == '\x02') {
          iVar1 = *(int *)(DAT_00b6ef54 + uVar5 * 4);
          SStr_CopyCapped(iVar1 + 0x150,iVar1 + 0x14,0x100);
          MailInfo_FormatAuctionSubject();
        }
        ChatFrame_FilterProfanity();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)local_18[3]);
  }
  DAT_00b6efc0 = local_18[3];
  DAT_00b6efc8 = 0;
  FrameScript_SignalEvent();
  return 1;
}


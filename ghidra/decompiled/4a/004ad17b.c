
undefined4 __fastcall Mailbox_IngestMailItems(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte bVar7;
  uint *puVar8;
  char *unaff_ESI;
  uint uVar9;
  uint uVar10;
  char *unaff_EDI;
  bool bVar11;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [4];
  byte bStack_5;
  
  puVar8 = (uint *)(param_2 + -1);
  *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
  bVar11 = (*puVar8 & 1) != 0;
  *puVar8 = *puVar8 >> 1 | (uint)bVar11 << 0x1f;
  pcVar3 = (char *)(in_EAX + 0x1c004ad1 + (uint)bVar11);
  *puVar8 = *puVar8 >> 1 | (uint)((*puVar8 & 1) != 0) << 0x1f;
  bVar7 = (byte)puVar8 & 0xd0;
  puVar8 = (uint *)(param_2 + -2);
  *unaff_EDI = *unaff_EDI + (char)((uint)pcVar3 >> 8);
  *puVar8 = *puVar8 >> 1 | (uint)((*puVar8 & 1) != 0) << 0x1f;
  cVar2 = (char)pcVar3;
  pcVar3[-0x2f] = pcVar3[-0x2f] + cVar2;
  unaff_EDI[-0x2f] = unaff_EDI[-0x2f] + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *(int *)(param_2 + -5) = (int)(pcVar3 + *(int *)(param_2 + -5));
  pbVar4 = (byte *)(pcVar3 + *(int *)(pcVar3 + 0x8080808));
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  bStack_5 = 0;
  TheByteReader(&bStack_5);
  uVar9 = (uint)bStack_5;
  aiStack_18[3] = uVar9;
  if (DAT_00b6ef50 < uVar9) {
    param_4 = DAT_00b6ef50;
    MailboxItemInfo_Grow(uVar9 - DAT_00b6ef50,1);
    uVar10 = param_4;
    DAT_00b6ef50 = uVar9;
    if (param_4 < (uint)aiStack_18[3]) {
      do {
        uVar5 = SMem3_AllocThenZeroIfFlag8(0x260,s_E__build_buildWoW_WoW_Source_Ui__008461f4,0x187,0);
        *(undefined4 *)(DAT_00b6ef54 + uVar10 * 4) = uVar5;
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)aiStack_18[3]);
    }
  }
  uVar9 = 0;
  if (aiStack_18[3] != 0) {
    do {
      CDataStore_ReadU32(*(undefined4 *)(DAT_00b6ef54 + uVar9 * 4));
      param_4 = param_4 & 0xffffff;
      TheByteReader((int)&param_4 + 3);
      *(uint *)(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 4) = (uint)param_4._3_1_;
      if (param_4._3_1_ == 0) {
        TheEightByteReader(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 8);
        *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x10) = 0;
      }
      else if ((param_4._3_1_ != 0) && (param_4._3_1_ < 5)) {
        CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x10);
        iVar1 = *(int *)(DAT_00b6ef54 + uVar9 * 4);
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      TheCStringReader(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x14,0x7fffffff);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x114);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x118);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x11c);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x120);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x124);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x128);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 300);
      TheByteReader(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x130);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x134);
      CDataStore_ReadU32_ObjectUpdate(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x138);
      CDataStore_ReadU32_ObjectUpdate(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x13c);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x140);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x144);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x148);
      TheFloatReader(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x14c);
      CDataStore_ReadU32(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x25c);
      *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x250) = 0;
      *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 0x254) = 0;
      *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar9 * 4) + 600) = 0xffffffff;
      if (((param_4._3_1_ == '\0') &&
          (iVar1 = *(int *)(DAT_00b6ef54 + uVar9 * 4),
          cVar2 = IgnoreList_MatchGuidPair(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc)),
          cVar2 != '\0')) &&
         (iVar1 = *(int *)(DAT_00b6ef54 + uVar9 * 4), (*(byte *)(iVar1 + 0x148) & 10) == 0)) {
        uStack_20 = 0;
        uStack_1c = 0;
        aiStack_18[0] = 0;
        aiStack_18[1] = 0;
        aiStack_18[2] = 0xffffffff;
        if ((*(int *)(iVar1 + 0x120) == 0) && (*(int *)(iVar1 + 0x140) == 0)) {
          uVar5 = 0x249;
        }
        else {
          uVar5 = 0x248;
        }
        CDataStore_AppendU32(uVar5);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b6ef88,DAT_00b6ef8c);
        CDataStore_AppendU32(**(undefined4 **)(DAT_00b6ef54 + uVar9 * 4));
        aiStack_18[2] = 0;
        TheSendFanIn();
        uVar9 = uVar9 - 1;
        aiStack_18[3] = aiStack_18[3] - 1;
        if (aiStack_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&uStack_20,&uStack_1c,aiStack_18);
        }
      }
      else {
        iVar1 = *(int *)(DAT_00b6ef54 + uVar9 * 4);
        if (*(int *)(iVar1 + 0x11c) < 1) {
          if (DAT_00b6efb0 == 0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)*DAT_00b6ee30;
          }
          *(undefined4 *)(iVar1 + 0x11c) = *puVar6;
        }
        if (param_4._3_1_ == '\x02') {
          iVar1 = *(int *)(DAT_00b6ef54 + uVar9 * 4);
          SStr_CopyCapped(iVar1 + 0x150,iVar1 + 0x14,0x100);
          MailInfo_FormatAuctionSubject();
        }
        ChatFrame_FilterProfanity();
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)aiStack_18[3]);
  }
  DAT_00b6efc0 = aiStack_18[3];
  DAT_00b6efc8 = 0;
  FrameScript_SignalEvent();
  return 1;
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MailInfo_InitStationeryMailbox(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar2 = DAT_00c0d70c;
  if (DAT_00c0d70c != DAT_00b6ee2c) {
    if (DAT_00c0d70c == 0) {
      StationeryInfo_Destroy(0);
      _DAT_00b6ee28 = 0;
      DAT_00b6ee2c = 0;
      DAT_00b6ee30 = 0;
    }
    else {
      StationeryInfo_Resize(DAT_00c0d70c);
      DAT_00b6ee2c = uVar2;
    }
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    iVar4 = 0;
    do {
      if ((iVar4 < 0) || ((int)DAT_00c0d70c <= (int)uVar5)) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)(iVar4 + DAT_00c0d708);
      }
      uVar1 = SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_WoW_Source_Ui__008461f4,0x74,0);
      *(undefined4 *)(DAT_00b6ee30 + uVar5 * 4) = uVar1;
      **(undefined4 **)(DAT_00b6ee30 + uVar5 * 4) = *puVar6;
      *(undefined4 *)(*(int *)(DAT_00b6ee30 + uVar5 * 4) + 4) = puVar6[1];
      *(uint *)(*(int *)(DAT_00b6ee30 + uVar5 * 4) + 8) = puVar6[3] & 1;
      iVar3 = *(int *)(DAT_00b6ee30 + uVar5 * 4);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < uVar2);
  }
  if ((DAT_00b6ef50 < 8) && (DAT_00b6ef4c < 8)) {
    uVar2 = DAT_00b6ef58;
    if (DAT_00b6ef58 == 0) {
      uVar2 = MailboxItemInfo_GrowthStep(8);
    }
    iVar3 = (int)(8 % (ulonglong)uVar2);
    iVar4 = 8;
    if (iVar3 != 0) {
      iVar4 = (uVar2 - iVar3) + 8;
    }
    MailboxItemInfo_Resize(iVar4);
  }
  DAT_00b6ef50 = 8;
  uVar2 = 0;
  do {
    uVar1 = SMem3_AllocThenZeroIfFlag8(0x260,s_E__build_buildWoW_WoW_Source_Ui__008461f4,0x7d,0);
    *(undefined4 *)(uVar2 + DAT_00b6ef54) = uVar1;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x20);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}


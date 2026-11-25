
void __fastcall MailInfo_FormatAuctionSubject(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_120 [256];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = SStr_AtoiSigned(param_1 + 0x54);
  pcVar1 = (char *)SStr_Chr_EqualsScan();
  iVar4 = 0;
  local_18 = 0;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    local_18 = SStr_AtoiSigned(pcVar1 + 1);
    pcVar1 = (char *)SStr_Chr_EqualsScan();
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      iVar4 = 0;
    }
    else {
      iVar4 = SStr_AtoiSigned(pcVar1 + 1);
    }
  }
  local_20 = 0;
  local_1c = 0;
  iVar2 = ItemStats_GetOrQuery(local_14,&local_20,0,0,0);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_WoW_Source_Ui__008461f4,0x109,0);
    *puVar3 = *param_1;
    local_20 = 0;
    local_1c = 0;
    ItemStats_GetOrQuery(local_14,&local_20,MailboxItemInfo_Delete,puVar3,0);
    *(undefined1 *)(param_1 + 5) = 0;
    return;
  }
  ITEM_SUFFIX_TEMPLATE(local_14,local_18);
  switch(iVar4) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
  case 5:
    break;
  default:
    goto switchD_004acf67_default;
  }
  pcVar1 = (char *)FrameScript_GetText(0);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
switchD_004acf67_default:
    *(undefined1 *)(param_1 + 5) = 0;
  }
  else {
    SStr_PrintfVaStack(param_1 + 5,0x100,pcVar1,local_120);
  }
  if ((iVar4 == 1) || (iVar4 == 2)) {
    param_1[0x94] = local_14;
    param_1[0x95] = local_18;
    param_1[0x96] = iVar4;
  }
  return;
}


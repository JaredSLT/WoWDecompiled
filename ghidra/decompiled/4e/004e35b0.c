
void __fastcall ItemTextFrame_Load8000(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_428 [1024];
  undefined8 local_28;
  undefined8 local_20;
  int local_14;
  
  if (DAT_00bc3fa0 != *param_1) {
    return;
  }
  if (DAT_00bc3fa4 != param_1[1]) {
    return;
  }
  local_20._4_4_ = param_2;
  iVar3 = TheTypedLookup(*param_1,param_1[1],0x98);
  if (iVar3 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(iVar3 + 8);
  local_28._0_4_ = *puVar1;
  if (DAT_00bc3fbc != 0) {
    local_20._4_4_ = puVar1[1];
    local_20._0_4_ = (undefined4)local_28;
    iVar3 = ItemTextCache_FindOrRequest(DAT_00bc3fbc,&local_20,ItemTextFrame_SetGuidOnMatch,0,0);
    if (iVar3 == 0) {
      return;
    }
    local_20 = TheActivePlayerGetter();
    QuestTextParser_ExpandTokens(8000,&local_20);
    ChatFrame_FilterProfanity();
    FrameScript_SignalEvent();
    return;
  }
  local_28._4_4_ = puVar1[1];
  local_14 = PageText_GetOrQuery(*(undefined4 *)(DAT_00bc3fd0 + DAT_00bc3fc4 * 4),&local_28,ItemTextFrame_SetGuidOnMatch,0,
                          0);
  if (local_14 == 0) {
    return;
  }
  uVar2 = DAT_00bc3fcc;
  if (((DAT_00bc3fcc == DAT_00bc3fc4 + 2U) && (uVar2 = DAT_00bc3fcc * 2, DAT_00bc3fcc < uVar2)) &&
     (DAT_00bc3fc8 < uVar2)) {
    iVar4 = DAT_00bc3fd4;
    if (DAT_00bc3fd4 == 0) {
      iVar4 = HashGrow_Pow2Clamp64(uVar2);
    }
    uVar5 = HashGrow_AlignUp(uVar2,iVar4);
    PtrVec_H_SetCapExact(uVar5);
  }
  DAT_00bc3fcc = uVar2;
  *(undefined4 *)(DAT_00bc3fd0 + 4 + DAT_00bc3fc4 * 4) = *(undefined4 *)(local_14 + 0x400);
  local_28 = TheActivePlayerGetter();
  QuestTextParser_ExpandTokens(0x400,&local_28);
  uVar2 = *(uint *)(*(int *)(iVar3 + 8) + 8);
  if ((uVar2 >> 1 & 1) == 0) {
    if ((uVar2 >> 5 & 1) == 0) goto LAB_004e385b;
    uVar5 = GameObject_GetTemplateData();
    local_14 = 0;
    if (local_20._4_4_ != 0) {
      uVar7 = 0x90;
      uVar6 = TheActivePlayerGetter(0x90);
      iVar3 = TheTypedLookup(uVar6,uVar7);
      if (iVar3 != 0) {
        Player_C_AcceptLanguageSkill(uVar5,&local_14);
      }
    }
  }
  else {
    if ((*(byte *)(*(int *)(iVar3 + 0x114) + 0x3c) & 2) != 0) {
      SStr_CopyCapped(&DAT_00bc3fe8,local_428,8000);
      FrameScript_SignalEvent();
      return;
    }
    local_28._0_4_ = 0;
    local_28._4_4_ = 0;
    iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc),&local_28,0,0,0);
    local_14 = 0;
    if (local_20._4_4_ != 0) {
      uVar5 = 0x90;
      uVar6 = TheActivePlayerGetter(0x90);
      iVar4 = TheTypedLookup(uVar6,uVar5);
      if (iVar4 != 0) {
        Player_C_AcceptLanguageSkill(*(undefined4 *)(iVar3 + 0x1a0),&local_14);
      }
    }
  }
  Player_C_FilterChatLanguage(local_428,&DAT_00bc3fe8,8000,1,1);
LAB_004e385b:
  FrameScript_SignalEvent();
  return;
}


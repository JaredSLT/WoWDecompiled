
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GossipInfo_PickText(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 local_838 [2048];
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  float local_14;
  
  iVar2 = NPCText_GetOrQuery(param_1,&DAT_00bc3f58,Gossip_PickTextOrClearInteract,0,0);
  if (iVar2 == 0) {
    DAT_00bbb670 = 1;
    return;
  }
  uVar12 = 0x90;
  DAT_00bbb670 = 0;
  local_30 = iVar2;
  uVar11 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar11,uVar12);
  local_34 = iVar3;
  iVar4 = TheTypedLookup(DAT_00bc3f58,DAT_00bc3f5c,0x7c);
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 3 & 1) == 0) {
    bVar10 = *(int *)(iVar2 + 0x20) == 0;
  }
  else {
    bVar10 = *(char *)(*(int *)(iVar4 + 0x110) + 0x7a) == '\x01';
  }
  local_20 = (uint)bVar10;
  piVar6 = (int *)(iVar2 + 0x20 + local_20 * 4);
  local_28._4_4_ = 0.0;
  uVar5 = 0;
  piVar7 = piVar6;
  local_18 = DAT_007ffd74;
  do {
    if (*piVar7 != 0) {
      local_18 = (undefined1 *)((float)local_18 + *(float *)(iVar2 + uVar5 * 4));
    }
    uVar5 = uVar5 + 1;
    piVar7 = piVar7 + 2;
  } while (uVar5 < 8);
  uVar5 = CRandom__uint32();
  fVar8 = 0.0;
  local_14 = (_DAT_00801628 - (float)(uVar5 & 0x7fffff | 0x3f800000)) * (float)local_18;
  fVar1 = local_28._4_4_;
  while ((*piVar6 == 0 || (fVar1 = fVar1 + *(float *)(iVar2 + (int)fVar8 * 4), fVar1 < local_14))) {
    fVar8 = (float)((int)fVar8 + 1);
    piVar6 = piVar6 + 2;
    if (7 < (uint)fVar8) {
LAB_004e217d:
      ConsoleClient_VWriteLineStack0c(s_Missing_gossip_text__0084b93c,3);
      local_38 = 0;
      local_34 = 0;
      Gossip_SetInteractGuid();
      return;
    }
  }
  local_14 = fVar8;
  if (-1 < (int)fVar8) {
    local_28._4_4_ = (float)(local_30 + (int)fVar8 * 0xc);
    uVar5 = 0;
    piVar6 = (int *)((int)local_28._4_4_ + 0xe0);
    goto LAB_004e21c0;
  }
  goto LAB_004e217d;
  while( true ) {
    uVar5 = uVar5 + 1;
    piVar6 = piVar6 + 1;
    if (2 < uVar5) break;
LAB_004e21c0:
    if (*piVar6 == 0) break;
  }
  if (0 < (int)uVar5) {
    Crt_chkstk_Probe();
    iVar2 = 0;
    if (0 < (int)uVar5) {
      puVar9 = (undefined4 *)((int)local_28._4_4_ + 0x80);
      do {
        *(undefined4 *)(local_838 + iVar2 * 8 + -4) = puVar9[0x18];
        *(undefined4 *)(local_838 + iVar2 * 8 + -8) = *puVar9;
        iVar2 = iVar2 + 1;
        puVar9 = puVar9 + 1;
        fVar8 = local_14;
      } while (iVar2 < (int)uVar5);
    }
    local_1c = uVar5;
    local_18 = &stack0xfffff7c0;
    iVar2 = TheTypedLookup(DAT_00bc3f58,DAT_00bc3f5c,0xb1);
    if (iVar2 != 0) {
      Unit_C_QueueEmotePairsSwapped(&local_1c);
    }
  }
  local_28 = TheActivePlayerGetter();
  iVar2 = local_30;
  QuestTextParser_ExpandTokens(0x800,&local_28);
  local_2c = 0;
  Player_C_AcceptLanguageSkill(*(undefined4 *)(iVar2 + 0x60 + (int)fVar8 * 4),&local_2c);
  Player_C_FilterChatLanguage(local_838,&DAT_00bbb678,0x800,0,1);
  FrameScript_SignalEvent();
  return;
}


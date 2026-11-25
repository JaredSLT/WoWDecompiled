
undefined4 __fastcall
QuestObjective_CreditRowsSetMerchantCount(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
            )

{
  char *pcVar1;
  code *pcVar2;
  undefined1 in_AL;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  char *unaff_EBX;
  int unaff_ESI;
  int iVar9;
  bool bVar10;
  int unaff_retaddr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_4;
  
  out(param_2,in_AL);
  pcVar2 = (code *)swi(0x5d);
  pcVar4 = (char *)(*pcVar2)();
  cVar8 = *pcVar4;
  *pcVar4 = *pcVar4 + (char)unaff_EBX;
  pcVar2 = (code *)swi(4);
  iVar9 = extraout_ECX;
  if (SCARRY1(cVar8,(char)unaff_EBX)) {
    pcVar4 = (char *)(*pcVar2)();
    iVar9 = extraout_ECX_00;
  }
  pcVar1 = (char *)(iVar9 + 0x57005dce);
  cVar8 = *pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar4;
  pcVar2 = (code *)swi(4);
  if (SCARRY1(cVar8,(char)pcVar4)) {
    (*pcVar2)();
    iVar9 = extraout_ECX_01;
  }
  pcVar4 = (char *)(unaff_ESI + 0x5d + iVar9 * 8);
  *pcVar4 = *pcVar4 + (char)((uint)iVar9 >> 8);
  unaff_EBX[-0x11ffa232] = unaff_EBX[-0x11ffa232] + (char)iVar9;
  pcVar2 = (code *)swi(0x5d);
  cVar3 = (*pcVar2)();
  cVar8 = *unaff_EBX;
  *unaff_EBX = *unaff_EBX + cVar3;
  pcVar2 = (code *)swi(4);
  iStack_4 = extraout_ECX_02;
  if (SCARRY1(cVar8,cVar3)) {
    cVar3 = (*pcVar2)();
    iStack_4 = extraout_ECX_03;
  }
  pcVar4 = (char *)(iStack_4 + -0x7effa232);
  cVar8 = *pcVar4;
  *pcVar4 = *pcVar4 + cVar3;
  pcVar2 = (code *)swi(4);
  if (SCARRY1(cVar8,cVar3)) {
    cVar3 = (*pcVar2)();
    iStack_4 = extraout_ECX_04;
  }
  cVar8 = (char)((uint)iStack_4 >> 8);
  bVar10 = SCARRY1(DAT_42005dce,cVar8);
  DAT_42005dce = DAT_42005dce + cVar8;
  pcVar2 = (code *)swi(4);
  if (bVar10) {
    cVar3 = (*pcVar2)();
    iStack_4 = extraout_ECX_05;
  }
  *(char *)(iStack_4 + -0x6fffa232) = *(char *)(iStack_4 + -0x6fffa232) + cVar3;
  param_6 = param_8;
  param_7 = param_9;
  TheEightByteReader(&iStack_10);
  CDataStore_ReadU32_ApplyValues(&stack0x00000000);
  CDataStore_ReadU32(&param_3);
  CDataStore_ReadU32_ObjectUpdate(&param_4);
  if (iStack_10 != DAT_00c4d498) {
    return 1;
  }
  if (iStack_c != DAT_00c4d49c) {
    return 1;
  }
  iVar9 = 0;
  piVar5 = &DAT_00c4c4a0;
  do {
    if (*piVar5 == unaff_retaddr) {
      (&DAT_00c4c4ac)[iVar9 * 7] = param_3;
      param_5 = 0;
      goto LAB_005dcf70;
    }
    piVar5 = piVar5 + 7;
    iVar9 = iVar9 + 1;
  } while ((int)piVar5 < 0xc4d2a0);
  goto LAB_005dd034;
LAB_005dcf70:
  do {
    if ((((-1 < (int)param_5) && (param_5 < 0xf1)) &&
        (piVar5 = (int *)(*(int *)(iStack_4 + 0xe68) + 0x28 + param_5), piVar5 != (int *)0x0)) &&
       ((0 < *piVar5 && (iVar6 = QuestFailed_LogRowReady(), iVar6 == 0)))) {
      iStack_18 = iVar6;
      iStack_14 = iVar6;
      iVar6 = QuestCache_GetOrQuery(*piVar5,&iStack_18,0,0,0);
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Obj_0086018c,0xc96,0);
        *puVar7 = *(undefined4 *)(&DAT_00c4c4a4 + iVar9 * 0x1c);
        puVar7[1] = param_4;
        uStack_20 = 0;
        uStack_1c = 0;
        QuestCache_GetOrQuery(*piVar5,&uStack_20,QuestObjectiveCredit_ThenDelete,puVar7,0);
      }
      else {
        iVar6 = Player_C_QuestObjectiveCredit(param_4);
        if (iVar6 != 0) break;
      }
    }
    param_5 = param_5 + 0xc;
  } while (param_5 < 0xf0);
LAB_005dd034:
  MerchantFrame_SetSlotCount(iStack_10,iStack_c);
  return 1;
}


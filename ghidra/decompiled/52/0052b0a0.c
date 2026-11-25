
void __thiscall Tooltip_TalentRank(int *param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_49c [1024];
  undefined1 local_9c [128];
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_2;
  local_14 = param_1;
  GameTooltip_ResetLineFields();
  if (param_2 == 0) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return;
  }
  uVar14 = 0x90;
  uVar11 = TheActivePlayerGetter(0x90);
  local_10 = TheTypedLookup(uVar11,uVar14);
  if (local_10 == 0) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return;
  }
  local_18 = -1;
  local_c = -1;
  local_1c = 1;
  iVar8 = 8;
  piVar9 = (int *)(param_2 + 0x30);
  do {
    if (*piVar9 != 0) {
      if (local_c < 0) {
        local_c = iVar8;
      }
      cVar5 = Unit_TestSpellIdBitOrScan(*piVar9);
      if ((cVar5 != '\0') || (cVar5 = Unit_SpellChainBitOrScan(*piVar9), param_1 = local_14, cVar5 != '\0')) {
        param_1 = local_14;
        local_18 = iVar8;
        if ((-1 < iVar8) &&
           ((iVar8 = *(int *)(param_2 + 0x10 + iVar8 * 4), -1 < iVar8 && (iVar8 <= DAT_00c0d78c))))
        {
          local_8 = *(int *)(DAT_00c0d788 + iVar8 * 4);
          goto LAB_0052b1ab;
        }
        goto LAB_0052b1a1;
      }
    }
    iVar8 = iVar8 + -1;
    piVar9 = piVar9 + -1;
    if (iVar8 < 0) {
LAB_0052b1a1:
      local_8 = 0;
LAB_0052b1ab:
      iVar8 = local_8;
      if (((local_18 < local_c) && (iVar6 = *(int *)(param_2 + 0x14 + local_18 * 4), -1 < iVar6)) &&
         (iVar6 <= DAT_00c0d78c)) {
        param_2 = *(int *)(DAT_00c0d788 + iVar6 * 4);
      }
      else {
        param_2 = 0;
      }
      if (local_8 == 0) {
        if (param_2 == 0) {
          return;
        }
        uVar14 = *(undefined4 *)(param_2 + 0x1e0 + DAT_00c0e080 * 4);
      }
      else {
        uVar14 = *(undefined4 *)(local_8 + 0x1e0 + DAT_00c0e080 * 4);
      }
      GameTooltip_AppendLineLeftNull(uVar14,&DAT_00c0cf60,0);
      iVar6 = local_c + 1;
      iVar7 = local_18 + 1;
      uVar14 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_9c,0x80,uVar14,iVar7,iVar6);
      GameTooltip_AppendLineLeftNull(local_9c,&DAT_00c0cf60,0);
      if (iVar8 == 0) {
        local_1c = Tooltip_TalentPrereq(iVar4);
      }
      bVar2 = false;
      uVar10 = 0;
      do {
        if (uVar10 != 0) {
          iVar8 = param_2;
        }
        if (((iVar8 != 0) &&
            (pcVar1 = *(char **)(iVar8 + 0x228 + DAT_00c0e080 * 4), pcVar1 != (char *)0x0)) &&
           (*pcVar1 != '\0')) {
          if (bVar2) {
            GameTooltip_AppendLineColorC0d3e8(&DAT_0082ee00,0,0);
          }
          if (((local_8 != 0) && (param_2 != 0)) && (uVar10 == 1)) {
            uVar15 = 0;
            puVar13 = &DAT_00c0cf60;
            uVar14 = FrameScript_GetText(0);
            GameTooltip_AppendLineLeftNull(uVar14,puVar13,uVar15);
          }
          Spell_ExpandDescText(0x400,0,0,0,1,0);
          GameTooltip_AppendLineColorC0d3e8(local_49c,0,1);
          bVar2 = true;
        }
        uVar10 = uVar10 + 1;
        iVar8 = local_8;
      } while (uVar10 < 2);
      if ((((local_1c != 0) &&
           (lVar3 = **(longlong **)(local_10 + 8), lVar12 = TheActivePlayerGetter(), lVar12 == lVar3
           )) && (*(int *)(*(int *)(local_10 + 0xe68) + 0xe48) != 0)) && (local_18 != local_c)) {
        uVar15 = 0;
        puVar13 = &DAT_00c0d3ac;
        uVar14 = FrameScript_GetText(0);
        GameTooltip_AppendLineLeftNull(uVar14,puVar13,uVar15);
      }
      param_1[0x34] = 1;
      (**(code **)(*param_1 + 0x88))();
      return;
    }
  } while( true );
}


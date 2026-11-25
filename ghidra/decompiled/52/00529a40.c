
void Unit_AppendSpecialInfo(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  bool bVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 local_230 [256];
  undefined1 local_130 [256];
  undefined1 local_30 [32];
  int local_10;
  uint local_c;
  
  uVar6 = param_2;
  iVar3 = *(int *)(param_1 + 0x110);
  iVar2 = TheTruncateItCalls();
  Crt_Step_2((double)*(float *)(iVar3 + 0x204));
  iVar3 = TheTruncateItCalls();
  if (iVar2 == iVar3) {
    uVar4 = FrameScript_GetText(0);
    SStr_PrintfVaStack(param_2,param_3,uVar4);
  }
  else {
    uVar10 = CONCAT44(iVar3,iVar2);
    uVar4 = FrameScript_GetText(0);
    SStr_PrintfVaStack(param_2,param_3,uVar4,uVar10);
  }
  GameTooltip_AppendLineLeftNull(param_2,&DAT_00c0cf60,0);
  iVar3 = Resistances_FlaggedRowIndex();
  if (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x254 + iVar3 * 4)) {
    Resistances_FlaggedRowIndex();
  }
  uVar4 = FrameScript_GetText(0);
  SStr_PrintfVaStack(param_2,param_3,uVar4);
  GameTooltip_AppendLineLeftNull(param_2,&DAT_00c0cf60,0);
  uVar4 = FrameScript_GetText(0);
  SStr_PrintfVaStack(param_2,param_3,uVar4);
  GameTooltip_AppendLineLeftNull(param_2,&DAT_00c0cf60,0);
  iVar3 = 0;
  uVar9 = 0x254;
  do {
    iVar2 = Resistances_FlaggedRowIndex();
    if ((iVar3 != iVar2) && (0 < *(int *)(uVar9 + *(int *)(param_1 + 0x110)))) {
      SStr_PrintfVaStack(local_30,0x20,s_RESISTANCE_d_NAME_0085485c,iVar3);
      pcVar5 = (char *)FrameScript_GetText();
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
        uVar10 = CONCAT44(pcVar5,*(undefined4 *)(uVar9 + *(int *)(param_1 + 0x110)));
        uVar4 = FrameScript_GetText(0);
        SStr_PrintfVaStack(param_2,param_3,uVar4,uVar10);
        GameTooltip_AppendLineLeftNull(param_2,&DAT_00c0cf60,0);
      }
    }
    uVar9 = uVar9 + 4;
    iVar3 = iVar3 + 1;
  } while (uVar9 < 0x270);
  iVar3 = Unit_C_CreatureFamily();
  if ((((-1 < iVar3) && (iVar3 <= DAT_00c0de80)) &&
      (local_10 = *(int *)(DAT_00c0de7c + iVar3 * 4), local_10 != 0)) &&
     (*(int *)(local_10 + 0x1c) != 0)) {
    local_230[0] = 0;
    bVar7 = true;
    local_c = DAT_00c0dbe4;
    param_2 = 0;
    if (DAT_00c0dbe4 != 0) {
      iVar3 = 0;
      do {
        if (((-1 < iVar3) && ((int)param_2 < (int)DAT_00c0dbe4)) &&
           ((puVar1 = (undefined4 *)(iVar3 + DAT_00c0dbe0), puVar1 != (undefined4 *)0x0 &&
            ((*(uint *)(local_10 + 0x1c) & 1 << ((char)*puVar1 - 1U & 0x1f)) != 0)))) {
          if (!bVar7) {
            SStr_AppendCapped(local_230,&DAT_0084480c,0x100);
          }
          SStr_AppendCapped(local_230,puVar1[DAT_00c0e080 + 1],0x100);
          bVar7 = false;
        }
        param_2 = param_2 + 1;
        iVar3 = iVar3 + 0x28;
      } while (param_2 < local_c);
      if (!bVar7) {
        uVar4 = FrameScript_GetText(0);
        SStr_PrintfVaStack(uVar6,param_3,uVar4);
        GameTooltip_AppendLineLeftNull(uVar6,&DAT_00c0cf60,0);
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0xb30);
  if (((iVar3 == 0) || ((*(byte *)(iVar3 + 0x14) & 1) == 0)) || (*(int *)(iVar3 + 0x1c) == 0)) {
    uVar10 = 0xc0cf60;
    uVar6 = FrameScript_GetText(0);
    GameTooltip_AppendLineLeftNull(uVar6,uVar10);
  }
  else {
    uVar10 = 0xc0cf60;
    uVar4 = FrameScript_GetText(0);
    GameTooltip_AppendLineLeftNull(uVar4,uVar10);
    iVar3 = *(int *)(iVar3 + 0x28);
    if (((-1 < iVar3) && (iVar3 <= DAT_00c0de44)) &&
       (iVar3 = *(int *)(DAT_00c0de40 + iVar3 * 4), iVar3 != 0)) {
      local_130[0] = 0;
      bVar7 = true;
      piVar8 = (int *)(iVar3 + 0x14);
      param_1 = 4;
      do {
        iVar3 = piVar8[-4];
        if (((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
           ((iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0 && (99 < *piVar8)))) {
          if (!bVar7) {
            SStr_AppendCapped(local_130,&DAT_0084480c,0x100);
          }
          SStr_AppendCapped(local_130,*(undefined4 *)(iVar3 + 0x1e0 + DAT_00c0e080 * 4),0x100);
          if (**(char **)(iVar3 + 0x204 + DAT_00c0e080 * 4) != '\0') {
            iVar3 = SStr_Len();
            SStr_PrintfVaStack(local_130 + iVar3,0x100 - iVar3);
          }
          bVar7 = false;
        }
        piVar8 = piVar8 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      if (!bVar7) {
        uVar4 = FrameScript_GetText(0);
        SStr_PrintfVaStack(uVar6,param_3,uVar4);
        GameTooltip_AppendLineLeftNull(uVar6,&DAT_00c0cf60,0);
        return;
      }
    }
  }
  return;
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall
Spell_ExpandDescToken(undefined4 param_1,undefined4 param_2,int param_3,float param_4,float param_5,
            float param_6,float param_7)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined *puVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  float10 fVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  undefined1 local_44 [40];
  undefined4 local_1c;
  int local_14;
  int local_10;
  float local_c;
  
  local_c = 1.0;
  local_1c = param_2;
  if (((*DAT_00be0b80 == '/') || (*DAT_00be0b80 == '*')) && (iVar6 = SStr_Chr(), iVar6 != 0)) {
    SStr_CopyCapped();
    *(undefined1 *)((int)&local_1c + (iVar6 - (int)DAT_00be0b80) + 3) = 0;
    local_10 = SStr_AtoiSigned();
    if ((local_10 != 0) && (local_c = (float)local_10, *DAT_00be0b80 == '/')) {
      local_c = _DAT_007ff9d8 / local_c;
    }
    DAT_00be0b80 = (char *)(iVar6 + 1);
  }
  cVar4 = *DAT_00be0b80;
  iVar6 = 0;
  if (cVar4 != '\0') {
    do {
      if ((cVar4 < '0') || ('9' < cVar4)) break;
      cVar4 = DAT_00be0b80[iVar6 + 1];
      iVar6 = iVar6 + 1;
    } while (cVar4 != '\0');
    if (iVar6 != 0) {
      SStr_CopyCapped();
      DAT_00be0b80 = DAT_00be0b80 + iVar6;
      iVar6 = SStr_AtoiSigned();
      if (iVar6 < 0) {
        return 0;
      }
      if (DAT_00c0d78c < iVar6) {
        return 0;
      }
      param_3 = *(int *)(DAT_00c0d788 + iVar6 * 4);
      if (param_3 == 0) {
        return 0;
      }
      fVar10 = *(float *)(param_3 + 0x6c);
      if ((0 < (int)fVar10) && ((int)fVar10 <= (int)param_4)) {
        param_4 = fVar10;
      }
    }
  }
  cVar4 = DAT_00be0b80[1];
  uVar12 = 0;
  local_14 = 0;
  if (('0' < cVar4) && (cVar4 < ':')) {
    uVar12 = (int)cVar4 - 0x31;
    local_14 = 1;
    if (2 < uVar12) {
      uVar12 = 0;
    }
  }
  cVar4 = *DAT_00be0b80;
  switch(cVar4) {
  case 'A':
  case 'a':
    iVar6 = *(int *)(param_3 + 0x160 + uVar12 * 4);
    param_6 = 0.0;
    if (((-1 < iVar6) && (iVar6 <= DAT_00c0d7b4)) && (*(int *)(DAT_00c0d7b0 + iVar6 * 4) != 0)) {
      param_6 = (float)TheTruncateItCalls();
      GetSpellModifiers_ScaleIntDiv100();
    }
    goto LAB_00508050;
  case 'B':
  case 'b':
    DAT_00be0b84 = (float)TheTruncateItCalls();
    goto LAB_0050804a;
  case 'C':
  case 'c':
    Spell_C_GetCastTime();
    goto LAB_00508050;
  case 'D':
  case 'd':
    fVar10 = (float)Spell_ScaleRowByGetLevel();
    if ((int)fVar10 < 1) {
      param_6 = fVar10;
      FrameScript_GetText();
      SStr_CopyCapped();
    }
    else {
      param_6 = (float)(int)fVar10;
      iVar6 = Float_ScaledFracUnderTol_c0d384(param_6,0x3c23d70a);
      if (iVar6 == 0) {
        FormatDurationFloatSeconds();
      }
      else {
        FormatDurationMilliseconds(fVar10,s_INT_SPELL_DURATION_0084f340,0,0);
      }
    }
    break;
  case 'E':
  case 'e':
    param_6 = *(float *)(param_3 + 0x184 + uVar12 * 4);
    GetSpellModifiers_ScaleFloat();
    SStr_PrintfVaStack(local_44,0x20,&DAT_0084f398,(double)param_6);
    break;
  case 'F':
LAB_0050804a:
    TheTruncateItCalls();
    goto LAB_00508050;
  case 'G':
  case 'g':
    if (cVar4 != '\0') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
    }
    uVar5 = Player_C_CopyGenderAlternative();
    return uVar5;
  case 'H':
  case 'h':
    param_6 = *(float *)(param_3 + 100);
    GetSpellModifiers_ScaleIntDiv100();
    DAT_00be0b84 = param_6;
    goto LAB_00508082;
  case 'I':
  case 'i':
    DAT_00be0b84 = *(float *)(param_3 + 0x28c);
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,*(undefined4 *)(param_3 + 0x28c));
    break;
  default:
    return 0;
  case 'L':
  case 'l':
    if (cVar4 != '\0') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
    }
    uVar5 = TextCursor_CopyPluralAlternative();
    return uVar5;
  case 'M':
  case 'O':
  case 'S':
  case 'm':
  case 'o':
  case 's':
    Spell_C_PackEffectMinMaxMods(&param_4,&param_7,param_4,param_6,param_7);
    param_4 = param_4 * (float)(int)param_5;
    param_7 = (float)(int)param_5 * param_7;
    if ((*DAT_00be0b80 == 'o') || (*DAT_00be0b80 == 'O')) {
      param_3 = *(int *)(param_3 + 0x178 + uVar12 * 4);
      if (param_3 == 0) {
        param_3 = 5000;
LAB_0050790a:
        iVar6 = Spell_ScaleRowByGetLevel();
        if (0 < iVar6) {
          param_4 = ((float)iVar6 * param_4) / (float)param_3;
          param_7 = ((float)iVar6 * param_7) / (float)param_3;
          goto LAB_00507952;
        }
      }
      else if (0 < param_3) goto LAB_0050790a;
      param_4 = 0.0;
      param_7 = 0.0;
    }
LAB_00507952:
    fVar10 = ABS(param_4) * local_c;
    param_6 = ABS(param_7) * local_c;
    if (fVar10 < DAT_007ffd74) {
      fVar11 = fVar10 + fVar10 + _DAT_0084f2d4;
    }
    else {
      fVar11 = (fVar10 + fVar10) - _DAT_0084f2d4;
    }
    param_5 = (float)(int)ROUND(fVar11);
    fVar11 = (float)((int)param_5 >> 1);
    if (param_6 < DAT_007ffd74) {
      fVar13 = param_6 + param_6 + _DAT_0084f2d4;
    }
    else {
      fVar13 = (param_6 + param_6) - _DAT_0084f2d4;
    }
    local_10 = (int)ROUND(fVar13);
    fVar13 = (float)(local_10 >> 1);
    param_5 = fVar11;
    local_c = fVar13;
    fVar14 = (float10)Crt_RoundDoubleViaFrnd((double)fVar10);
    if (((float10)fVar10 - fVar14 < (float10)_DAT_00801360) ||
       (fVar14 = (float10)Crt_Step_2((double)fVar10),
       fVar14 - (float10)fVar10 < (float10)_DAT_00801360)) {
      bVar1 = true;
      Crt_Step_2((double)fVar10);
      fVar7 = (float)TheTruncateItCalls();
      if ((fVar11 != fVar7) &&
         (fVar14 = (float10)Crt_Step_2((double)fVar10),
         fVar14 - (float10)fVar10 < (float10)_DAT_00801360)) {
        param_5 = (float)((int)fVar11 + 1);
      }
    }
    else {
      bVar1 = false;
    }
    fVar14 = (float10)Crt_RoundDoubleViaFrnd((double)param_6);
    if (((float10)param_6 - fVar14 < (float10)_DAT_00801360) ||
       (fVar14 = (float10)Crt_Step_2((double)param_6),
       fVar14 - (float10)param_6 < (float10)_DAT_00801360)) {
      bVar2 = true;
      Crt_Step_2((double)param_6);
      fVar7 = (float)TheTruncateItCalls();
      fVar11 = local_c;
      if ((fVar13 != fVar7) &&
         (fVar14 = (float10)Crt_Step_2((double)param_6), fVar11 = local_c,
         fVar14 - (float10)param_6 < (float10)_DAT_00801360)) {
        fVar11 = (float)((int)fVar13 + 1);
      }
    }
    else {
      bVar2 = false;
      fVar11 = local_c;
    }
    cVar4 = *DAT_00be0b80;
    if (cVar4 == 'm') {
      if (bVar1) {
        DAT_00be0b84 = param_5;
      }
      else {
LAB_00507b10:
        DAT_00be0b84 = 2.8026e-45;
      }
    }
    else {
      DAT_00be0b84 = fVar11;
      if (!bVar2) goto LAB_00507b10;
    }
    if (*DAT_00be0b80 == 'm') {
      if (bVar1) {
LAB_00507b28:
        SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,param_5);
        break;
      }
LAB_00507baf:
      dVar17 = (double)fVar10;
      puVar9 = &DAT_0084f398;
LAB_00507c55:
      uVar15 = CONCAT44(puVar9,0x20);
    }
    else {
      if (*DAT_00be0b80 != 'M') {
        if (param_4 == param_7) {
          if ((bVar1) || (cVar4 != 'S')) goto LAB_00507b28;
          goto LAB_00507baf;
        }
        if ((bVar1) && (bVar2)) {
          dVar17 = (double)CONCAT44(fVar11,param_5);
          uVar8 = FrameScript_GetText();
          uVar15 = CONCAT44(uVar8,0x20);
          goto LAB_00507c5b;
        }
        if (cVar4 == 'S') {
          dVar17 = (double)param_6;
          dVar16 = (double)fVar10;
          uVar8 = FrameScript_GetText(0);
          SStr_PrintfVaStack(local_44,0x20,uVar8,dVar16,dVar17);
          break;
        }
        if (!bVar2) {
          iVar6 = TheTruncateItCalls();
          fVar11 = (float)(iVar6 + 1);
        }
        uVar8 = TheTruncateItCalls();
        dVar17 = (double)CONCAT44(fVar11,uVar8);
        puVar9 = (undefined *)FrameScript_GetText();
        goto LAB_00507c55;
      }
      if (bVar2) {
        SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,fVar11);
        break;
      }
      dVar17 = (double)param_6;
      uVar15 = 0x84f39800000020;
    }
LAB_00507c5b:
    SStr_PrintfVaStack(local_44,uVar15,dVar17);
    break;
  case 'N':
  case 'n':
    param_6 = *(float *)(param_3 + 0x68);
    GetSpellModifiers_ScaleIntDiv100();
    DAT_00be0b84 = param_6;
    goto LAB_00508050;
  case 'P':
  case 'p':
    Spell_C_LevelScaledPoints();
LAB_00508050:
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154);
    break;
  case 'Q':
  case 'q':
    DAT_00be0b84 = *(float *)(param_3 + 0x1a8 + uVar12 * 4);
    goto LAB_00508082;
  case 'R':
  case 'r':
    iVar6 = *(int *)(param_3 + 0x90);
    param_6 = 0.0;
    if (iVar6 < 2) {
      iVar6 = 1;
LAB_00507d78:
      if ((iVar6 <= DAT_00c0d7a0) && (iVar6 = *(int *)(DAT_00c0d79c + iVar6 * 4), iVar6 != 0)) {
        param_6 = *(float *)(iVar6 + 8);
        GetSpellModifiers_ScaleFloat();
      }
    }
    else if (-1 < iVar6) goto LAB_00507d78;
    Crt_Step_2((double)param_6);
    DAT_00be0b84 = (float)TheTruncateItCalls();
    SStr_PrintfVaStack(local_44,0x20,&DAT_0084f398,(double)param_6);
    break;
  case 'T':
  case 't':
    if ((*(byte *)(param_3 + 0x60) & 1) == 0) {
      param_6 = *(float *)(param_3 + 0x178 + uVar12 * 4);
      GetSpellModifiers_ScaleIntDiv100();
    }
    else {
      param_6 = 7.00649e-42;
    }
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,(int)param_6 / 1000);
    break;
  case 'U':
  case 'u':
    DAT_00be0b84 = *(float *)(param_3 + 0x9c);
LAB_00508082:
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154);
    break;
  case 'V':
  case 'v':
    DAT_00be0b84 = *(float *)(param_3 + 0x27c);
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,*(undefined4 *)(param_3 + 0x27c));
    break;
  case 'X':
  case 'x':
    param_6 = *(float *)(param_3 + 400 + uVar12 * 4);
    GetSpellModifiers_ScaleIntDiv100();
    DAT_00be0b84 = param_6;
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,param_6);
    break;
  case 'Z':
  case 'z':
    iVar6 = BindLocation_ReturnGlobal();
    if (((iVar6 < 0) || (DAT_00c0e04c < iVar6)) || (*(int *)(DAT_00c0e048 + iVar6 * 4) == 0)) {
      FrameScript_GetText(0);
    }
    break;
  case 'f':
    SStr_PrintfVaStack(local_44,0x20,&DAT_0084f398,
                 (double)(local_c * *(float *)(param_3 + 0x29c + uVar12 * 4)));
  }
  SStr_AppendCapped();
  pcVar3 = DAT_00be0b80;
  if ((*DAT_00be0b80 != '\0') && (pcVar3 = DAT_00be0b80 + 1, local_14 != 0)) {
    pcVar3 = DAT_00be0b80 + 2;
  }
  DAT_00be0b80 = pcVar3;
  return 1;
}


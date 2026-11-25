
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Battlefield_UpdateScoreFrame(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined4 local_110 [32];
  undefined1 local_90 [32];
  undefined4 local_70 [8];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_3c [32];
  int local_1c;
  uint local_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00cf06e4 == 0) {
    return;
  }
  iVar7 = thunk_CEzLcd_HandleIsSet();
  if (iVar7 == 0) {
    return;
  }
  cVar6 = LCD_SlotIndexIsValid();
  iVar7 = DAT_00b41d18;
  if (cVar6 == '\0') {
    return;
  }
  if ((DAT_00cf06ec == '\0') || (DAT_00cf06e8 == 0)) {
    if (DAT_00b41d18 != 0) {
      uVar10 = ((int)DAT_00b41df0 < 1) - 1 & DAT_00b41df0;
      puVar12 = DAT_00cf0638;
      if (DAT_00cf0638 == (uint *)0x0) goto LAB_0072b096;
      while ((*puVar12 != 0x23 &&
             (uVar11 = -(uint)(0x23 < *puVar12) & 0xfffffffe, uVar11 != 0xffffffff))) {
        if ((int)(uVar11 + 1) < 0) {
          puVar12 = (uint *)puVar12[1];
        }
        else {
          puVar12 = (uint *)puVar12[2];
        }
        if (puVar12 == (uint *)0x0) {
          CEzLcd_SyncButtonsAndTickIfIdle();
          return;
        }
      }
      if (puVar12 == (uint *)0x0) goto LAB_0072b096;
      if ((int)uVar10 < 0xea61) {
        if (uVar10 == 0) {
          uVar17 = 0x7fffffff008371e8;
        }
        else {
          uVar17 = 0x7fffffff00837238;
        }
      }
      else {
        uVar17 = 0x7fffffff00837270;
      }
      SStr_CopyCapped(local_90,uVar17);
      uVar17 = CONCAT44((int)uVar10 / 60000,iVar7);
      uVar8 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_110,0x80,uVar8,uVar17);
      CEzLcd_UpdateNodeTextOrCopyBuf(puVar12[7],local_110);
    }
    LCD_SetKindIfChanged();
LAB_0072b096:
    CEzLcd_SyncButtonsAndTickIfIdle();
    return;
  }
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00835154,*(undefined4 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x240));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00835154,*(undefined4 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x244));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00835154,*(undefined4 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x248));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00835154,*(undefined4 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x24c));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00835154,*(undefined4 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x250));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  uVar17 = CONCAT44(local_44,local_48);
  puVar13 = &local_40;
  puVar16 = local_4c;
  puVar15 = local_50;
  uVar8 = Resistances_FlaggedRowIndex(puVar15,puVar16,puVar13,local_48,local_44);
  ActivePlayer_SplitIndexedE68(uVar8,puVar15,puVar16,puVar13,uVar17);
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00835154,local_40);
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  local_8 = *(float *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x200);
  local_10 = *(float *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x204);
  Crt_RoundDoubleViaFrnd((double)local_8);
  iVar7 = TheTruncateItCalls();
  if (iVar7 < 2) {
    uVar8 = 1;
  }
  else {
    Crt_RoundDoubleViaFrnd((double)local_8);
    uVar8 = TheTruncateItCalls();
  }
  Crt_Step_2((double)local_10);
  iVar7 = TheTruncateItCalls();
  if (iVar7 < 2) {
    uVar9 = 1;
  }
  else {
    Crt_Step_2((double)local_10);
    uVar9 = TheTruncateItCalls();
  }
  SStr_PrintfVaStack(local_3c,0x20,s__d__d_00854fb4,uVar8,uVar9);
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  iVar7 = DAT_00cf06e8;
  lVar4 = **(longlong **)(DAT_00cf06e8 + 8);
  lVar14 = TheActivePlayerGetter();
  iVar5 = DAT_00cf06e8;
  if (lVar14 == lVar4) {
    local_c = *(float *)(*(int *)(iVar7 + 0xe68) + 0x100c);
  }
  else {
    local_c = 0.0;
  }
  lVar4 = **(longlong **)(DAT_00cf06e8 + 8);
  lVar14 = TheActivePlayerGetter();
  iVar7 = DAT_00cf06e8;
  if (lVar14 == lVar4) {
    local_1c = *(int *)(*(int *)(iVar5 + 0xe68) + 0xfd4);
  }
  else {
    local_1c = 0;
  }
  lVar4 = **(longlong **)(DAT_00cf06e8 + 8);
  lVar14 = TheActivePlayerGetter();
  if (lVar14 == lVar4) {
    fStack_14 = *(float *)(*(int *)(iVar7 + 0xe68) + 0xff0);
  }
  else {
    fStack_14 = 0.0;
  }
  local_18 = *(uint *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x1e0);
  fVar3 = (float)local_1c;
  fVar2 = (float)(int)fStack_14;
  fVar2 = (((((_DAT_007ff9d8 / local_c) * local_8 - fVar3) - fVar2) +
           (((_DAT_007ff9d8 / local_c) * local_10 - fVar3) - fVar2)) * _DAT_007ffa24 + fVar2 + fVar3
          ) * local_c;
  fStack_14 = (float)local_18 * _DAT_00801360;
  if (fVar2 <= _DAT_007ff9d8) {
    fVar2 = _DAT_007ff9d8;
  }
  SStr_PrintfVaStack(local_3c,0x20,&DAT_0084f398,(double)(fVar2 / fStack_14));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  SStr_PrintfVaStack(local_3c,0x20,&DAT_00874478,
               (double)*(float *)(*(int *)(DAT_00cf06e8 + 0xe68) + 0xe64));
  puVar16 = local_3c;
  uVar8 = LCD_BstFindField1c();
  CEzLcd_UpdateNodeTextOrCopyBuf(uVar8,puVar16);
  iVar7 = LCD_BstFindNodeForClass();
  puVar12 = DAT_00cf0638;
  if (iVar7 != 0) {
    uVar8 = LCD_BagSumSoulShardOrItem();
    SStr_PrintfVaStack(local_3c,0x20,*(undefined4 *)(iVar7 + 0x54),uVar8);
    CEzLcd_UpdateNodeTextOrCopyBuf(*(undefined4 *)(iVar7 + 0x1c),local_3c);
    puVar12 = DAT_00cf0638;
  }
  while (puVar1 = DAT_00cf0638, puVar12 != (uint *)0x0) {
    if ((*puVar12 == 0x28) || (uVar10 = -(uint)(0x28 < *puVar12) & 0xfffffffe, uVar10 == 0xffffffff)
       ) {
      if (puVar12 != (uint *)0x0) {
        uVar8 = LCD_ReturnQueryIfSlotHandle();
        SStr_PrintfVaStack(local_3c,0x20,puVar12[0x15],uVar8);
        CEzLcd_UpdateNodeTextOrCopyBuf(puVar12[7],local_3c);
        puVar1 = DAT_00cf0638;
      }
      break;
    }
    if ((int)(uVar10 + 1) < 0) {
      puVar12 = (uint *)puVar12[1];
    }
    else {
      puVar12 = (uint *)puVar12[2];
    }
  }
joined_r0x0072ad91:
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 == 0x29) || (uVar10 = -(uint)(0x29 < *puVar1) & 0xfffffffe, uVar10 == 0xffffffff))
    {
      if (puVar1 != (uint *)0x0) {
        uVar8 = LCD_TruncateBagSumIfSlotValid();
        SStr_PrintfVaStack(local_3c,0x20,puVar1[0x15],uVar8);
        CEzLcd_UpdateNodeTextOrCopyBuf(puVar1[7],local_3c);
      }
      goto LAB_0072adea;
    }
    if ((int)(uVar10 + 1) < 0) {
      puVar1 = (uint *)puVar1[1];
    }
    else {
      puVar1 = (uint *)puVar1[2];
    }
    goto joined_r0x0072ad91;
  }
LAB_0072adea:
  uVar10 = thunk_ServerLink_TruncTickOrTsc();
  if ((DAT_00cf0708 <= uVar10) && (DAT_00874068 == '\0')) {
    DAT_00874068 = '\x01';
    LCD_SetKindIfChanged();
  }
  uVar10 = thunk_ServerLink_TruncTickOrTsc();
  if (uVar10 < DAT_00cf06f0) {
    puVar13 = local_110;
    for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    puVar13 = local_70;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    iVar7 = thunk_ServerLink_TruncTickOrTsc();
    uVar10 = (DAT_00cf06f0 - iVar7) / 1000;
    if (uVar10 < 0x3d) {
      uVar8 = FrameScript_GetText();
      SStr_PrintfVaStack(local_70,0x20,s__d__s_00847fdc,uVar10,uVar8);
    }
    else {
      uVar8 = FrameScript_GetText();
      uVar17 = CONCAT44(uVar8,uVar10 % 0x3c);
      uVar8 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_70,0x20,s__d__s__d__s_0087444c,uVar10 / 0x3c,uVar8,uVar17);
    }
    puVar12 = DAT_00cf0638;
    if (DAT_00cf0638 == (uint *)0x0) {
LAB_0072af3b:
      DAT_00cf0700 = '\x01';
    }
    else {
      do {
        if ((*puVar12 == 0x16) ||
           (uVar10 = -(uint)(0x16 < *puVar12) & 0xfffffffe, uVar10 == 0xffffffff)) {
          if (puVar12 != (uint *)0x0) {
            SStr_PrintfVaStack(local_110,0x80,puVar12[0x15],&DAT_00cf05d8,local_70);
            CEzLcd_UpdateNodeTextOrCopyBuf(puVar12[7],local_110);
          }
          goto LAB_0072af3b;
        }
        if ((int)(uVar10 + 1) < 0) {
          puVar12 = (uint *)puVar12[1];
        }
        else {
          puVar12 = (uint *)puVar12[2];
        }
      } while (puVar12 != (uint *)0x0);
      DAT_00cf0700 = '\x01';
    }
LAB_0072af68:
    if (DAT_00cf06f8 == '\0') goto LAB_0072af76;
  }
  else {
    if (DAT_00cf0700 == '\0') goto LAB_0072af68;
    DAT_00cf0700 = '\0';
    if (DAT_00cf06f8 == '\0') {
      LCD_SetKindIfChanged();
      goto LAB_0072af68;
    }
  }
  Player_C_RefreshBattlefieldScore();
LAB_0072af76:
  LCD_SelectKindFromFlagsAndTick();
  CEzLcd_SyncButtonsAndTickIfIdle();
  return;
}



undefined4 __fastcall LCD_CreateTextElement(undefined4 param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  char local_428 [1024];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_5;
  
  uVar12 = 0;
  local_c = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_5 = 0;
  uVar5 = StrCmpStride8ReturnValue(&DAT_00838090);
  pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00874294);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    (**(code **)(*param_3 + 0xc))(param_3,1,s_Text_element_has_unknown_name____00874144,pcVar6);
    return 0;
  }
  local_28 = SStr_AtoiSigned(pcVar6);
  puVar9 = DAT_00cf0638;
  while (puVar9 != (uint *)0x0) {
    if ((local_28 == *puVar9) ||
       (uVar7 = -(uint)(local_28 < *puVar9) & 0xfffffffe, uVar7 == 0xffffffff)) {
      (**(code **)(*param_3 + 0xc))
                (param_3,3,s_Attempted_to_create_an_LCD_entit_00874258,uVar5,local_28);
      return 0;
    }
    if ((int)(uVar7 + 1) < 0) {
      puVar9 = (uint *)puVar9[1];
    }
    else {
      puVar9 = (uint *)puVar9[2];
    }
  }
  pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_008621e4);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    pcVar6 = &DAT_00882748;
LAB_00729325:
    SStr_CopyCapped(local_428,pcVar6,0x7fffffff);
  }
  else {
    uVar14 = 0x7fffffff;
    uVar5 = FrameScript_GetText(0);
    SStr_CopyCapped(local_428,uVar5,uVar14);
    if (local_428[0] == '\0') goto LAB_00729325;
  }
  for (iVar13 = *(int *)(param_2 + 4); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x1c)) {
    iVar8 = SStr_CmpNI(*(undefined4 *)(iVar13 + 8),&DAT_0087106c,0x7fffffff);
    if (iVar8 == 0) {
      pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00874250);
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
        (**(code **)(*param_3 + 0xc))(param_3,1,s_LCDText_element__s_has_no_or_unk_00874168);
        return 0;
      }
      iVar8 = SStr_CmpNI(pcVar6,s_LG_BIG_00874248,0x7fffffff);
      if (iVar8 == 0) {
        local_c = 0xc;
      }
      else {
        iVar8 = SStr_CmpNI(pcVar6,s_LG_MEDIUM_0087423c,0x7fffffff);
        if (iVar8 == 0) {
          local_c = 8;
        }
        else {
          iVar8 = SStr_CmpNI(pcVar6,s_LG_SMALL_00874230,0x7fffffff);
          if (iVar8 == 0) {
            local_c = 7;
          }
          else {
            local_c = SStr_AtoiSigned(pcVar6);
          }
        }
      }
      pcVar6 = (char *)StrCmpStride8ReturnValue(s_Alignment_00874224);
      if (((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) ||
         (iVar8 = SStr_CmpNI(pcVar6,s_LG_LEFT_0087421c,0x7fffffff), iVar8 == 0)) {
        uVar12 = 0;
      }
      else {
        iVar8 = SStr_CmpNI(pcVar6,s_LG_CENTER_00874210,0x7fffffff);
        if (iVar8 == 0) {
          uVar12 = 1;
        }
        else {
          iVar8 = SStr_CmpNI(pcVar6,s_LG_RIGHT_00874204,0x7fffffff);
          uVar12 = (-(uint)(iVar8 != 0) & 0xfffffffe) + 2;
        }
      }
      pcVar6 = (char *)StrCmpStride8ReturnValue(s_MaxWidth_008741f8);
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
        (**(code **)(*param_3 + 0xc))(param_3,1,s_LCDText_element__s_has_MaxWidth_d_00874198);
        return 0;
      }
      local_24 = SStr_AtoiSigned(pcVar6);
      pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_008741f0);
      if (((pcVar6 != (char *)0x0) && (cVar3 = *pcVar6, cVar3 != '\0')) &&
         ((cVar3 == 't' || (cVar3 == 'T')))) {
        local_5 = 1;
      }
    }
    else {
      iVar8 = SStr_CmpNI(*(undefined4 *)(iVar13 + 8),s_Origin_008741e8,0x7fffffff);
      if (iVar8 == 0) {
        pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00871514);
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          local_1c = 0;
        }
        else {
          local_1c = SStr_AtoiSigned(pcVar6);
        }
        pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00871510);
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          local_18 = 0;
        }
        else {
          local_18 = SStr_AtoiSigned(pcVar6);
        }
      }
      else {
        iVar8 = SStr_CmpNI(*(undefined4 *)(iVar13 + 8),&DAT_00874250,0x7fffffff);
        if (iVar8 == 0) {
          pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00871514);
          if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
            local_14 = 0;
          }
          else {
            local_14 = SStr_AtoiSigned(pcVar6);
          }
          pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00871510);
          if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
            local_10 = 0;
          }
          else {
            local_10 = SStr_AtoiSigned(pcVar6);
          }
        }
        else {
          (**(code **)(*param_3 + 0xc))
                    (param_3,1,s_Unknown_attribute_type_of_LCDTex_008741c0,
                     *(undefined4 *)(iVar13 + 8));
        }
      }
    }
  }
  puVar9 = (uint *)LCDEntity_AllocNode();
  *puVar9 = local_28;
  if (DAT_00cf0638 == (uint *)0x0) {
    piVar10 = (int *)(DAT_00cf062c + (int)puVar9);
    iVar13 = *piVar10;
    DAT_00cf0638 = puVar9;
    if (iVar13 != 0) {
      uVar7 = piVar10[1];
      if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
        piVar11 = (int *)((int)piVar10 + (uVar7 - *(int *)(iVar13 + 4)));
      }
      else {
        piVar11 = (int *)(uVar7 & 0xfffffffe);
      }
      *piVar11 = iVar13;
      *(int *)(*piVar10 + 4) = piVar10[1];
      *piVar10 = 0;
      piVar10[1] = 0;
    }
    *piVar10 = (int)DAT_00cf0630;
    piVar10[1] = DAT_00cf0630[1];
    DAT_00cf0630[1] = (int)puVar9;
    DAT_00cf0630 = piVar10;
    goto LAB_0072979d;
  }
  if ((local_28 == *DAT_00cf0638) ||
     (iVar13 = (-(uint)(local_28 < *DAT_00cf0638) & 0xfffffffe) + 1, iVar13 == 0))
  goto LAB_0072979d;
  iVar8 = LCD_BitmapTree_InsertBalance(puVar9,DAT_00cf0638 + (-1 < iVar13) + 1);
  DAT_00cf0638[3] = DAT_00cf0638[3] + iVar8 * iVar13;
  puVar4 = DAT_00cf0638;
  if ((iVar8 == 0) || (uVar7 = DAT_00cf0638[3], uVar7 == 0)) goto LAB_0072979d;
  if ((int)uVar7 < -1) {
    uVar7 = DAT_00cf0638[1];
    if (*(int *)(uVar7 + 0xc) != 1) {
      puVar1 = DAT_00cf0638 + 1;
      puVar2 = DAT_00cf0638 + 1;
      DAT_00cf0638 = (uint *)*puVar1;
      *puVar2 = ((uint *)*puVar1)[2];
      DAT_00cf0638[2] = (uint)puVar4;
      uVar7 = DAT_00cf0638[3] + 1;
LAB_0072978c:
      DAT_00cf0638[3] = uVar7;
      puVar4[3] = -DAT_00cf0638[3];
      goto LAB_0072979d;
    }
    puVar1 = DAT_00cf0638 + 1;
    puVar2 = DAT_00cf0638 + 1;
    DAT_00cf0638 = *(uint **)(*puVar1 + 8);
    *puVar2 = (*(uint **)(*puVar1 + 8))[2];
    DAT_00cf0638[2] = (uint)puVar4;
    *(uint *)(uVar7 + 8) = DAT_00cf0638[1];
    DAT_00cf0638[1] = uVar7;
  }
  else {
    if ((int)uVar7 < 2) goto LAB_0072979d;
    uVar7 = DAT_00cf0638[2];
    if (*(int *)(uVar7 + 0xc) != -1) {
      puVar1 = DAT_00cf0638 + 2;
      puVar2 = DAT_00cf0638 + 2;
      DAT_00cf0638 = (uint *)*puVar1;
      *puVar2 = ((uint *)*puVar1)[1];
      DAT_00cf0638[1] = (uint)puVar4;
      uVar7 = DAT_00cf0638[3] - 1;
      goto LAB_0072978c;
    }
    puVar1 = DAT_00cf0638 + 2;
    puVar2 = DAT_00cf0638 + 2;
    DAT_00cf0638 = *(uint **)(*puVar1 + 4);
    *puVar2 = (*(uint **)(*puVar1 + 4))[1];
    DAT_00cf0638[1] = (uint)puVar4;
    *(uint *)(uVar7 + 4) = DAT_00cf0638[2];
    DAT_00cf0638[2] = uVar7;
  }
  *(uint *)(DAT_00cf0638[1] + 0xc) = -(DAT_00cf0638[3] & ((int)DAT_00cf0638[3] < 1) - 1);
  *(uint *)(DAT_00cf0638[2] + 0xc) = -(DAT_00cf0638[3] & (-1 < (int)DAT_00cf0638[3]) - 1);
  DAT_00cf0638[3] = 0;
LAB_0072979d:
  uVar7 = local_18;
  puVar9[8] = local_20;
  puVar9[10] = local_c;
  puVar9[0xd] = local_1c;
  puVar9[0xf] = local_14;
  puVar9[9] = 1;
  puVar9[0xb] = uVar12;
  puVar9[0xc] = local_24;
  puVar9[0xe] = local_18;
  puVar9[0x10] = local_10;
  *(undefined1 *)(puVar9 + 0x12) = local_5;
  uVar5 = LCD_LocaleUsesCjkFont();
  uVar12 = CEzLcd_AddText(local_20,1,local_c,uVar12,extraout_ECX,uVar5);
  puVar9[7] = uVar12;
  CEzLcd_SetOrigin(uVar12,local_1c,uVar7);
  LCD_SetStringBuf(local_428);
  CEzLcd_UpdateNodeTextOrCopyBuf(puVar9[7],puVar9[0x15]);
  CEzLcd_SetWrap(puVar9[7],(char)puVar9[0x12]);
  if (puVar9[0xf] != 0) {
    CEzLcd_SetSize(puVar9[7],local_14,local_10);
  }
  return 1;
}


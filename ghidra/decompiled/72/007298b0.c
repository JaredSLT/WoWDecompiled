
undefined4 __fastcall LCD_CreateBitmapElement(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  HMODULE hInstance;
  HBITMAP pHVar13;
  char *pcVar14;
  LPCSTR lpBitmapName;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  local_18 = 0;
  local_14 = 0;
  pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00874294);
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    pcVar14 = s_Text_element_has_unknown_name____00874144;
  }
  else {
    pcVar6 = (char *)SStr_AtoiSigned(pcVar5);
    puVar10 = DAT_00cf0638;
    while (puVar10 != (undefined4 *)0x0) {
      if ((pcVar6 == (char *)*puVar10) ||
         (uVar7 = -(uint)(pcVar6 < (char *)*puVar10) & 0xfffffffe, uVar7 == 0xffffffff)) {
        (**(code **)(*param_3 + 0xc))
                  (param_3,3,s_Attempted_to_create_an_LCD_entit_00874258,pcVar5,pcVar6);
        return 0;
      }
      if ((int)(uVar7 + 1) < 0) {
        puVar10 = (undefined4 *)puVar10[1];
      }
      else {
        puVar10 = (undefined4 *)puVar10[2];
      }
    }
    pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00874320);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      (**(code **)(*param_3 + 0xc))(param_3,1,s_LCD_Bitmap__id___d__has_no_data_00874298,pcVar6);
      return 0;
    }
    iVar8 = SStr_CmpN(s_IDB_LCD_SWORD_00874310,pcVar5,0x7fffffff);
    if (iVar8 == 0) {
      for (iVar8 = *(int *)(param_2 + 4); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x1c)) {
        iVar9 = SStr_CmpNI(*(undefined4 *)(iVar8 + 8),s_Origin_008741e8,0x7fffffff);
        if (iVar9 == 0) {
          pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00871514);
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            local_10 = 0;
          }
          else {
            local_10 = SStr_AtoiSigned(pcVar5);
          }
          pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00871510);
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            local_c = 0;
          }
          else {
            local_c = SStr_AtoiSigned(pcVar5);
          }
        }
        else {
          iVar9 = SStr_CmpNI(*(undefined4 *)(iVar8 + 8),&DAT_00874250,0x7fffffff);
          if (iVar9 == 0) {
            pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00871514);
            if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
              local_18 = 0;
            }
            else {
              local_18 = SStr_AtoiSigned(pcVar5);
            }
            pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00871510);
            if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
              local_14 = 0;
            }
            else {
              local_14 = SStr_AtoiSigned(pcVar5);
            }
          }
          else {
            (**(code **)(*param_3 + 0xc))
                      (param_3,1,s_LCD_Bitmap__id___d__has_unknown_c_008742e0,pcVar6);
          }
        }
      }
      puVar10 = (undefined4 *)LCDEntity_AllocNode();
      *puVar10 = pcVar6;
      if (DAT_00cf0638 == (undefined4 *)0x0) {
        piVar3 = (int *)(DAT_00cf062c + (int)puVar10);
        DAT_00cf0638 = puVar10;
        if (*piVar3 != 0) {
          piVar11 = (int *)LCD_BitmapList_ResolveLink(0xffffffff);
          *piVar11 = *piVar3;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
        *piVar3 = (int)DAT_00cf0630;
        piVar3[1] = DAT_00cf0630[1];
        DAT_00cf0630[1] = (int)puVar10;
        DAT_00cf0630 = piVar3;
      }
      else if ((pcVar6 != (char *)*DAT_00cf0638) &&
              (iVar8 = (-(uint)(pcVar6 < (char *)*DAT_00cf0638) & 0xfffffffe) + 1, iVar8 != 0)) {
        iVar9 = LCD_BitmapTree_InsertBalance(puVar10,DAT_00cf0638 + (-1 < iVar8) + 1);
        DAT_00cf0638[3] = DAT_00cf0638[3] + iVar9 * iVar8;
        puVar4 = DAT_00cf0638;
        if ((iVar9 != 0) && (iVar8 = DAT_00cf0638[3], iVar8 != 0)) {
          if (iVar8 < -1) {
            iVar8 = DAT_00cf0638[1];
            if (*(int *)(iVar8 + 0xc) == 1) {
              piVar3 = DAT_00cf0638 + 1;
              puVar1 = DAT_00cf0638 + 1;
              DAT_00cf0638 = *(undefined4 **)(*piVar3 + 8);
              *puVar1 = (*(undefined4 **)(*piVar3 + 8))[2];
              DAT_00cf0638[2] = puVar4;
              *(undefined4 *)(iVar8 + 8) = DAT_00cf0638[1];
              DAT_00cf0638[1] = iVar8;
              *(uint *)(DAT_00cf0638[1] + 0xc) = -(DAT_00cf0638[3] & ((int)DAT_00cf0638[3] < 1) - 1)
              ;
              *(uint *)(DAT_00cf0638[2] + 0xc) =
                   -(DAT_00cf0638[3] & (-1 < (int)DAT_00cf0638[3]) - 1);
              DAT_00cf0638[3] = 0;
            }
            else {
              puVar1 = DAT_00cf0638 + 1;
              puVar2 = DAT_00cf0638 + 1;
              DAT_00cf0638 = (undefined4 *)*puVar1;
              *puVar2 = ((undefined4 *)*puVar1)[2];
              DAT_00cf0638[2] = puVar4;
              DAT_00cf0638[3] = DAT_00cf0638[3] + 1;
              puVar4[3] = -DAT_00cf0638[3];
            }
          }
          else if (1 < iVar8) {
            if (*(int *)(DAT_00cf0638[2] + 0xc) == -1) {
              LCD_SplayRotateTwice(&DAT_00cf0638,0);
            }
            else {
              LCD_SplayRotateOnce(&DAT_00cf0638,0);
            }
          }
        }
      }
      puVar10[8] = param_1;
      puVar10[9] = 4;
      puVar10[0xd] = local_10;
      puVar10[0xe] = local_c;
      puVar10[0xf] = local_18;
      puVar10[0x10] = local_14;
      uVar12 = CEzLcd_AddBitmap(param_1,local_18,local_14);
      lpBitmapName = (LPCSTR)0x77;
      puVar10[7] = uVar12;
      hInstance = GetModuleHandleA((LPCSTR)0x0);
      pHVar13 = LoadBitmapA(hInstance,lpBitmapName);
      CEzLcd_SetBitmap(puVar10[7],pHVar13);
      CEzLcd_SetOrigin(puVar10[7],local_10,local_c);
      return 1;
    }
    pcVar14 = s_LCD_Bitmap__id___d__has_unknown_d_008742b8;
    pcVar5 = pcVar6;
  }
  (**(code **)(*param_3 + 0xc))(param_3,1,pcVar14,pcVar5);
  return 0;
}


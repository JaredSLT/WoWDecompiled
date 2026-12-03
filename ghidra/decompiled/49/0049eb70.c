
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
ChatFrame_JoinChannel(undefined4 param_1,undefined1 *param_2,uint param_3,char param_4,int *param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_130 [256];
  char *local_30;
  undefined4 local_2c;
  uint local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  undefined1 *local_8;
  
  *param_5 = 0;
  *param_6 = 0;
  local_2c = param_1;
  local_8 = param_2;
  SStr_CopyCapped(local_130,param_1,0x100);
  local_28 = DAT_00c0df18;
  local_30 = DAT_00b4b404;
  if ((DAT_00b4e314 < 0) || (DAT_00c0e04c < DAT_00b4e314)) {
    local_18[3] = 0;
  }
  else {
    local_18[3] = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4);
  }
  uVar10 = 0;
  if (DAT_00c0df18 != 0) {
    iVar8 = 0;
    do {
      if ((iVar8 < 0) || ((int)DAT_00c0df18 <= (int)uVar10)) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = (undefined4 *)(iVar8 + DAT_00c0df14);
      }
      iVar3 = SStr_CmpNI(puVar9[DAT_00c0e080 + 0xc],local_2c,0x7fffffff);
      if (iVar3 == 0) {
        pcVar5 = local_30;
        if ((((local_18[3] != 0) && ((*(byte *)(puVar9 + 1) & 0x20) != 0)) &&
            ((*(uint *)(local_18[3] + 0x10) & 0x100) != 0)) && (DAT_00b4e4f0 != 0)) {
          pcVar5 = *(char **)(DAT_00b4e4f0 + 0x2c + DAT_00c0e080 * 4);
        }
        if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
          return 0;
        }
        *param_5 = puVar9[DAT_00c0e080 + 0xc];
        *param_6 = *puVar9;
        SStr_PrintfVaStack(local_130,0x100,puVar9[DAT_00c0e080 + 3],pcVar5);
        local_8 = &DAT_00882748;
        if ((param_4 != '\0') && ((puVar9[1] & 0x20000) != 0)) {
          Player_C_SetGuildRecruitmentMode();
        }
        break;
      }
      uVar10 = uVar10 + 1;
      iVar8 = iVar8 + 0x54;
    } while (uVar10 < local_28);
  }
  if (param_3 < 10) {
    puVar4 = (undefined1 *)*param_5;
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = local_130;
    }
    uVar1 = *param_6;
    uVar10 = 0;
    if ((&DAT_00b4feb8)[param_3 * 0x26] != 0) {
      do {
        iVar8 = *(int *)((&DAT_00b4febc)[param_3 * 0x26] + uVar10 * 4);
        if ((iVar8 != 0) && (iVar8 = SStr_CmpNI(iVar8,puVar4,0x7fffffff), iVar8 == 0))
        goto LAB_0049edde;
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(&DAT_00b4feb8)[param_3 * 0x26]);
    }
    uVar10 = (&DAT_00b4feb8)[param_3 * 0x26];
    uVar11 = 0;
    if (uVar10 != 0) {
      piVar2 = (int *)(&DAT_00b4febc)[param_3 * 0x26];
      piVar7 = piVar2;
      do {
        if (*piVar7 == 0) {
          iVar8 = SStr_Dup(puVar4,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x187);
          piVar2[uVar11] = iVar8;
          *(undefined4 *)(uVar11 * 4 + (&DAT_00b4fecc)[param_3 * 0x26]) = uVar1;
          goto LAB_0049edde;
        }
        uVar11 = uVar11 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar11 < uVar10);
    }
    PAD_SetCount(uVar10 * 2);
    DwordArray_GrowCountTagH((&DAT_00b4fec8)[param_3 * 0x26] << 1);
    iVar8 = (&DAT_00b4febc)[param_3 * 0x26];
    uVar6 = SStr_Dup(puVar4,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x18e);
    *(undefined4 *)(iVar8 + uVar11 * 4) = uVar6;
    *(undefined4 *)((&DAT_00b4fecc)[param_3 * 0x26] + uVar11 * 4) = uVar1;
    uVar11 = uVar11 + 1;
    if (uVar11 < (uint)(&DAT_00b4feb8)[param_3 * 0x26]) {
      do {
        *(undefined4 *)((&DAT_00b4febc)[param_3 * 0x26] + uVar11 * 4) = 0;
        *(undefined4 *)((&DAT_00b4fecc)[param_3 * 0x26] + uVar11 * 4) = 0;
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(&DAT_00b4feb8)[param_3 * 0x26]);
    }
LAB_0049edde:
    _DAT_00b6e5c4 = 1;
  }
  ChatFrame_InsertChannel();
  local_20 = 0;
  local_1c = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0xffffffff;
  local_24 = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x97);
  Store_Store_AppendBytesOrInvalidParam(local_130);
  Store_Store_AppendBytesOrInvalidParam(local_8);
  local_18[2] = 0;
  TheSendFanIn();
  local_24 = &PTR_FUN_007ff9e4;
  if (local_18[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
  }
  return 1;
}


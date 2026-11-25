
undefined4 CastFailed_DispatchMessageByReason(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_814 [1024];
  undefined1 local_414 [1024];
  int local_14;
  undefined1 local_d;
  int local_c;
  int local_8;
  
  CDataStore_ReadU32(&local_14);
  TheByteReader(&local_d);
  TheByteReader((int)&param_2 + 3);
  if (local_14 < 0) {
    return 1;
  }
  if (DAT_00c0d78c < local_14) {
    return 1;
  }
  iVar2 = *(int *)(DAT_00c0d788 + local_14 * 4);
  if (iVar2 == 0) {
    return 1;
  }
  switch(param_2._3_1_) {
  case 0:
    Player_C_FormatIndexedMessage(0x14c);
    return 1;
  default:
    uVar7 = 0;
    SpellFailed_StringForCode(0);
    uVar7 = FrameScript_GetText(uVar7);
    Player_C_FormatIndexedMessage(0x2c,uVar7);
    break;
  case 0x13:
    Player_C_FormatIndexedMessage(0x150);
    return 1;
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_8 = 0;
    CDataStore_ReadU32(&local_8);
    local_c = 0;
    CDataStore_ReadU32(&local_c);
    SpellFailed_StringForCode();
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(local_814,uVar7,0x400);
    uVar4 = 0;
    piVar3 = DAT_00c0dba4;
    if (DAT_00c0dba8 != 0) {
      do {
        if (((int)uVar4 < 0) || (piVar6 = piVar3, (int)DAT_00c0dba8 <= (int)uVar4)) {
          piVar6 = (int *)0x0;
        }
        if ((*piVar6 == local_8) && (piVar6[1] == local_c)) {
          SStr_PrintfVaStack(local_414,0x400,local_814,piVar6[DAT_00c0e080 + 2]);
          Player_C_FormatIndexedMessage(0x2c,local_414);
          return 1;
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 0xc;
      } while (uVar4 < DAT_00c0dba8);
    }
    iVar2 = HandleCastFailed_MatchFailStringRow();
    if (iVar2 != 0) {
      SStr_PrintfVaStack(local_414,0x400,local_814,*(undefined4 *)(iVar2 + 0x28 + DAT_00c0e080 * 4));
      Player_C_FormatIndexedMessage(0x2c,local_414);
      return 1;
    }
    break;
  case 0x32:
    Player_C_FormatIndexedMessage(0x151);
    return 1;
  case 0x33:
    Player_C_FormatIndexedMessage(0x14e);
    return 1;
  case 0x3c:
    Player_C_FormatIndexedMessage((*(uint *)(iVar2 + 0x18) & 0x10 | 0x300) >> 4);
    return 1;
  case 0x4d:
    if (*(int *)(iVar2 + 0x7c) != -2) {
      Player_C_FormatIndexedMessage(*(undefined4 *)(&DAT_008118f0 + *(int *)(iVar2 + 0x7c) * 4));
      return 1;
    }
    Player_C_FormatIndexedMessage(0x123);
    return 1;
  case 0x56:
    SpellFailed_StringForCode();
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(local_414,uVar7,0x400);
    uVar4 = 0;
    if (DAT_00c0d770 != 0) {
      iVar5 = DAT_00c0d76c;
      while ((((((*(uint *)(iVar2 + 0x2c) & 1 << ((byte)uVar4 & 0x1f)) == 0 || ((int)uVar4 < 0)) ||
               ((int)DAT_00c0d770 <= (int)uVar4)) ||
              ((iVar5 == 0 ||
               (pcVar1 = *(char **)(iVar5 + 8 + DAT_00c0e080 * 4), pcVar1 == (char *)0x0)))) ||
             (*pcVar1 == '\0'))) {
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x38;
        if (DAT_00c0d770 <= uVar4) {
          return 1;
        }
      }
      SStr_PrintfVaStack(local_814,0x400,local_414,*(undefined4 *)(iVar5 + 8 + DAT_00c0e080 * 4));
      Player_C_FormatIndexedMessage(0xd6,local_814);
      return 1;
    }
    break;
  case 0x59:
    Player_C_FormatIndexedMessage(0x14d);
    return 1;
  case 0x5d:
    local_8 = 0;
    CDataStore_ReadU32(&local_8);
    SpellFailed_StringForCode();
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(local_414,uVar7,0x400);
    if (local_8 < 0) {
      return 1;
    }
    if (DAT_00c0e04c < local_8) {
      return 1;
    }
    iVar2 = *(int *)(DAT_00c0e048 + local_8 * 4);
    if (iVar2 == 0) {
      return 1;
    }
    uVar7 = *(undefined4 *)(iVar2 + 0x2c + DAT_00c0e080 * 4);
    goto LAB_006e9332;
  case 0x5e:
    local_8 = 0;
    CDataStore_ReadU32(&local_8);
    SpellFailed_StringForCode();
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(local_414,uVar7,0x400);
    if (local_8 < 0) {
      return 1;
    }
    iVar2 = DAT_00c0d800;
    if (DAT_00c0d804 < local_8) {
      return 1;
    }
    goto LAB_006e9321;
  case 0x5f:
    Player_C_FormatIndexedMessage(0x14b);
    return 1;
  case 0x65:
    Player_C_FormatIndexedMessage(0x14f);
    return 1;
  case 0x8d:
    local_8 = 0;
    CDataStore_ReadU32(&local_8);
    SpellFailed_StringForCode();
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(local_414,uVar7,0x400);
    if (local_8 < 0) {
      return 1;
    }
    iVar2 = DAT_00c0d7c4;
    if (DAT_00c0d7c8 < local_8) {
      return 1;
    }
LAB_006e9321:
    iVar2 = *(int *)(iVar2 + local_8 * 4);
    if (iVar2 != 0) {
      uVar7 = *(undefined4 *)(iVar2 + 4 + DAT_00c0e080 * 4);
LAB_006e9332:
      SStr_PrintfVaStack(local_814,0x400,local_414,uVar7);
      Player_C_FormatIndexedMessage(0x2c,local_814);
      return 1;
    }
  }
  return 1;
}


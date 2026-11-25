
undefined4 __fastcall UnitName_ExpandFormatToken(int param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char local_78 [64];
  undefined2 local_38 [8];
  undefined2 local_28 [8];
  undefined1 local_18 [8];
  char *local_10;
  undefined4 local_c;
  int local_8;
  
  cVar3 = *DAT_00be0b80;
  iVar10 = 0;
  local_c = param_2;
  local_8 = param_1;
  if (cVar3 != '\0') {
    do {
      if ((cVar3 < '0') || ('9' < cVar3)) break;
      cVar3 = DAT_00be0b80[iVar10 + 1];
      iVar10 = iVar10 + 1;
    } while (cVar3 != '\0');
    if (iVar10 != 0) {
      SStr_CopyCapped(local_18,DAT_00be0b80,iVar10 + 1);
      DAT_00be0b80 = DAT_00be0b80 + iVar10;
    }
  }
  switch(*DAT_00be0b80) {
  case 'B':
  case 'b':
    param_4 = &DAT_00835144;
    break;
  case 'C':
  case 'c':
    if (param_3 == 0) {
      if (param_4 == (undefined2 *)0x0) {
        return 0;
      }
      uVar7 = *(uint *)(param_4 + 0xa0);
    }
    else {
      if ((*(uint *)(*(int *)(param_3 + 8) + 8) >> 4 & 1) == 0) {
        param_4 = (undefined2 *)Object_C_GetNameOrUnknown(0);
        break;
      }
      uVar7 = (uint)*(byte *)(*(int *)(param_3 + 0x110) + 0x79);
    }
    if (((int)uVar7 < 0) || (DAT_00c0def8 < (int)uVar7)) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(DAT_00c0def4 + uVar7 * 4);
    }
    SStr_CopyCapped(local_38,*(undefined4 *)(iVar10 + 0x14 + DAT_00c0e080 * 4),0x20);
    if (*DAT_00be0b80 == 'c') {
      thunk_Crt_strlwr(local_38);
    }
    param_4 = local_38;
    break;
  default:
    return 0;
  case 'E':
  case 'e':
    SStr_AtoiSigned(local_18);
    goto LAB_00507551;
  case 'G':
  case 'g':
    if ((param_3 == 0) && (param_4 == (undefined2 *)0x0)) {
      return 0;
    }
    DAT_00be0b80 = DAT_00be0b80 + 1;
    cVar3 = *DAT_00be0b80;
    if (cVar3 == '\0') {
      return 1;
    }
    while (cVar3 == ' ') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
      cVar3 = *DAT_00be0b80;
      if (cVar3 == '\0') {
        return 1;
      }
    }
    if (*DAT_00be0b80 == '\0') {
      return 1;
    }
    pcVar4 = (char *)SStr_Chr();
    if (pcVar4 == (char *)0x0) {
      return 1;
    }
    pcVar5 = (char *)SStr_Chr();
    if (pcVar5 == (char *)0x0) {
      return 1;
    }
    if (param_3 == 0) {
      uVar7 = *(uint *)(param_4 + 0x9e);
    }
    else {
      uVar7 = (uint)*(byte *)(*(int *)(param_3 + 0x110) + 0x7a);
    }
    local_10 = pcVar5;
    if (uVar7 == 2) {
      if ((param_3 != 0) && (cVar3 = Unit_C_IsActivePlayer(), cVar3 != '\0')) {
        uVar7 = Unit_Byte7aOrActiveByteE68_1c();
        goto LAB_005074b6;
      }
LAB_005074c1:
      DAT_00be0b80 = pcVar4 + 1;
      cVar3 = *DAT_00be0b80;
      while (pcVar4 = pcVar5, cVar3 == ' ') {
        DAT_00be0b80 = DAT_00be0b80 + 1;
        cVar3 = *DAT_00be0b80;
      }
    }
    else {
LAB_005074b6:
      if (uVar7 != 0) goto LAB_005074c1;
    }
    iVar10 = local_8;
    iVar11 = (int)pcVar4 - (int)DAT_00be0b80;
    if (iVar11 != 0) {
      iVar8 = SStr_Len(local_8);
      SStr_AppendCapped(iVar10,DAT_00be0b80,local_c);
      iVar12 = iVar11 + -1;
      *(undefined1 *)(iVar8 + iVar11 + iVar10) = 0;
      pcVar5 = local_10;
      if (*(char *)(iVar8 + iVar12 + iVar10) == ' ') {
        do {
          *(undefined1 *)(iVar8 + iVar10 + iVar12) = 0;
          pcVar5 = local_10;
          if (iVar12 == 0) break;
          pcVar4 = (char *)(iVar8 + iVar10 + -1 + iVar12);
          iVar12 = iVar12 + -1;
          pcVar5 = local_10;
        } while (*pcVar4 == ' ');
      }
    }
    goto LAB_00507575;
  case 'N':
  case 'n':
    if (param_3 == 0) {
      if (param_4 == (undefined2 *)0x0) {
        return 0;
      }
    }
    else {
      param_4 = (undefined2 *)Object_C_GetNameOrUnknown(0);
    }
    break;
  case 'R':
  case 'r':
    if (param_3 == 0) {
      if (param_4 == (undefined2 *)0x0) {
        return 0;
      }
      uVar7 = *(uint *)(param_4 + 0x9c);
    }
    else {
      if ((*(uint *)(*(int *)(param_3 + 8) + 8) >> 4 & 1) == 0) {
        param_4 = (undefined2 *)Object_C_GetNameOrUnknown(0);
        break;
      }
      uVar7 = (uint)*(byte *)(*(int *)(param_3 + 0x110) + 0x78);
    }
    if (((int)uVar7 < 0) || (DAT_00c0dee4 < (int)uVar7)) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(DAT_00c0dee0 + uVar7 * 4);
    }
    SStr_CopyCapped(local_38,*(undefined4 *)(iVar10 + 0x44 + DAT_00c0e080 * 4),0x20);
    if (*DAT_00be0b80 == 'r') {
      thunk_Crt_strlwr(local_38);
    }
    param_4 = local_38;
    break;
  case 'T':
  case 't':
    if ((param_3 == 0) && (param_4 == (undefined2 *)0x0)) {
      return 0;
    }
    cVar3 = *DAT_00be0b80;
    DAT_00be0b80 = DAT_00be0b80 + 1;
    cVar2 = *DAT_00be0b80;
    if (cVar2 == '\0') {
      return 1;
    }
    while (cVar2 == ' ') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
      cVar2 = *DAT_00be0b80;
      if (cVar2 == '\0') {
        return 1;
      }
    }
    if (*DAT_00be0b80 == '\0') {
      return 1;
    }
    pcVar4 = (char *)SStr_Chr();
    if (pcVar4 == (char *)0x0) {
      return 1;
    }
    pcVar5 = (char *)SStr_Chr();
    if (pcVar5 == (char *)0x0) {
      return 1;
    }
    local_78[0] = '\0';
    if (param_3 == 0) {
      uVar7 = *(uint *)(param_4 + 0x9e);
    }
    else {
      if ((*(uint *)(*(int *)(param_3 + 8) + 8) >> 4 & 1) != 0) {
        uVar1 = *(undefined1 *)(*(int *)(param_3 + 0xe68) + 0x1f);
        uVar9 = Player_C_RaceFactionSide();
        SStr_PrintfVaStack(local_38,0x20,s_PVP_RANK__d__d_008445b4,uVar1,uVar9);
        pcVar6 = (char *)FrameScript_GetText(0);
        if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
          SStr_CopyCapped(local_78,pcVar6,0x40);
        }
        if (local_78[0] != '\0') {
          if (cVar3 == 't') {
            thunk_Crt_strlwr(local_78);
          }
          SStr_AppendCapped(local_8,local_78,local_c);
          goto LAB_00507575;
        }
      }
      uVar7 = (uint)*(byte *)(*(int *)(param_3 + 0x110) + 0x7a);
    }
    iVar10 = local_8;
    if (uVar7 != 0) {
      DAT_00be0b80 = pcVar4 + 1;
      cVar3 = *DAT_00be0b80;
      while (pcVar4 = pcVar5, cVar3 == ' ') {
        DAT_00be0b80 = DAT_00be0b80 + 1;
        cVar3 = *DAT_00be0b80;
      }
    }
    iVar11 = (int)pcVar4 - (int)DAT_00be0b80;
    if (iVar11 != 0) {
      iVar8 = SStr_Len(local_8);
      SStr_AppendCapped(iVar10,DAT_00be0b80,local_c);
      iVar12 = iVar11 + -1;
      *(undefined1 *)(iVar8 + iVar11 + iVar10) = 0;
      if (*(char *)(iVar8 + iVar12 + iVar10) == ' ') {
        do {
          *(undefined1 *)(iVar8 + iVar10 + iVar12) = 0;
          if (iVar12 == 0) break;
          pcVar4 = (char *)(iVar8 + iVar10 + -1 + iVar12);
          iVar12 = iVar12 + -1;
        } while (*pcVar4 == ' ');
      }
    }
    goto LAB_00507575;
  case 'W':
  case 'w':
    SStr_AtoiSigned(local_18);
LAB_00507551:
    uVar9 = WorldState_ValueAtId();
    SStr_PrintfVaStack(local_28,0x10,&DAT_00835154,uVar9);
    param_4 = local_28;
  }
  SStr_AppendCapped(param_1,param_4,param_2);
  pcVar5 = DAT_00be0b80;
LAB_00507575:
  DAT_00be0b80 = pcVar5;
  if (*DAT_00be0b80 != '\0') {
    DAT_00be0b80 = DAT_00be0b80 + 1;
  }
  return 1;
}


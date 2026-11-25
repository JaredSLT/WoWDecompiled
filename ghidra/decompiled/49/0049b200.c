
void __fastcall Player_C_EmotesTextLine(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_130 [256];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  
  local_24 = param_2;
  local_1c = param_1;
  if (param_3 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  local_28 = TheTypedLookup(uVar5,uVar6);
  if (local_28 == 0) {
    return;
  }
  local_30 = 0;
  local_2c = 0;
  local_14 = NameCache_GetOrQuery(*param_1,param_1[1],&local_30,0,0,0);
  if (local_14 == 0) {
    return;
  }
  if (param_2 < 0) {
    return;
  }
  if (DAT_00c0dda4 < param_2) {
    return;
  }
  iVar2 = *(int *)(DAT_00c0dda0 + param_2 * 4);
  if (iVar2 == 0) {
    return;
  }
  uVar4 = 0;
  local_20 = 1;
  local_18 = 1;
  uVar5 = TheActivePlayerGetter();
  if ((*local_1c == (int)uVar5) && (local_1c[1] == (int)((ulonglong)uVar5 >> 0x20))) {
    uVar4 = 2;
    local_20 = 0;
  }
  else {
    uVar7 = 0x7fffffff;
    uVar6 = Object_C_GetNameOrUnknown(0);
    iVar1 = SStr_CmpN(param_3,uVar6,uVar7);
    if (iVar1 == 0) {
      uVar4 = 1;
      local_18 = 0;
    }
  }
  if (*param_3 == '\0') {
    uVar4 = uVar4 | 4;
  }
  uVar3 = (*(int *)(local_14 + 0x13c) != 1) - 1 & 8;
  iVar1 = *(int *)(iVar2 + 0xc + (uVar3 | uVar4) * 4);
  if ((((iVar1 < 0) || (DAT_00c0ddcc < iVar1)) ||
      (iVar1 = *(int *)(DAT_00c0ddc8 + iVar1 * 4), iVar1 == 0)) ||
     (**(char **)(iVar1 + 4 + DAT_00c0e080 * 4) == '\0')) {
    iVar1 = *(int *)(iVar2 + 0xc + uVar4 * 4);
    if ((-1 < iVar1) && (iVar1 <= DAT_00c0ddcc)) {
      iVar1 = *(int *)(DAT_00c0ddc8 + iVar1 * 4);
      goto LAB_0049b377;
    }
LAB_0049b38a:
    uVar4 = uVar4 & 0xfffffffe | 4;
    iVar1 = *(int *)(iVar2 + 0xc + (uVar3 | uVar4) * 4);
    if ((-1 < iVar1) && (iVar1 <= DAT_00c0ddcc)) {
      iVar1 = *(int *)(DAT_00c0ddc8 + iVar1 * 4);
      goto LAB_0049b3aa;
    }
LAB_0049b3c5:
    iVar2 = *(int *)(iVar2 + 0xc + uVar4 * 4);
    if ((iVar2 < 0) || (DAT_00c0ddcc < iVar2)) goto LAB_0049b4bd;
    iVar1 = *(int *)(DAT_00c0ddc8 + iVar2 * 4);
  }
  else {
LAB_0049b377:
    if ((iVar1 == 0) || (**(char **)(iVar1 + 4 + DAT_00c0e080 * 4) == '\0')) goto LAB_0049b38a;
LAB_0049b3aa:
    if ((iVar1 == 0) || (**(char **)(iVar1 + 4 + DAT_00c0e080 * 4) == '\0')) goto LAB_0049b3c5;
  }
  if ((iVar1 != 0) && (**(char **)(iVar1 + 4 + DAT_00c0e080 * 4) != '\0')) {
    if (local_20 == 0) {
      if (local_18 == 0) {
        SStr_PrintfVaStack(local_130,0x100,*(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4));
      }
      else {
        SStr_PrintfVaStack(local_130,0x100,*(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4),param_3);
      }
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4);
      if (local_18 == 0) {
        SStr_PrintfVaStack(local_130,0x100,uVar6,local_14);
      }
      else {
        SStr_PrintfVaStack(local_130,0x100,uVar6,local_14,param_3);
      }
    }
    UnitCombatLog_C_FormatLine(local_14,0,0,0,0,0);
    if (DAT_00b4fdb4 != 0) {
      thunk_StormLog_VPrintStampAndFlush(DAT_00b50540,&DAT_0082e280,local_130);
    }
  }
LAB_0049b4bd:
  iVar2 = TheTypedLookup(*local_1c,local_1c[1],0x6a8);
  if (iVar2 != 0) {
    Unit_C_PlayEmoteTextSound(local_24,param_4);
  }
  return;
}


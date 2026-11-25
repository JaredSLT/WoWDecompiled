
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
QuestFrame_SetDetailReward(char *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7,int param_8,int param_9,int param_10,undefined4 param_11,
            undefined4 param_12)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00bdf028;
  iVar2 = 6;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  if (param_5 < 1) {
LAB_00500f67:
    puVar1 = &DAT_00bdf030 + iVar2 * 9;
    do {
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 1;
      puVar1 = puVar1 + 9;
    } while ((int)puVar1 < 0xbdf108);
  }
  else {
    param_2 = param_2 - (int)param_3;
    puVar1 = &DAT_00bdf030;
    param_4 = param_4 - (int)param_3;
    iVar2 = param_5;
    do {
      puVar1[-1] = *(undefined4 *)(param_2 + (int)param_3);
      *puVar1 = *param_3;
      puVar1[1] = *(undefined4 *)(param_4 + (int)param_3);
      param_3 = param_3 + 1;
      puVar1 = puVar1 + 9;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = param_5;
    if (param_5 < 6) goto LAB_00500f67;
  }
  iVar2 = 0;
  if (0 < param_9) {
    param_6 = param_6 - (int)param_7;
    puVar1 = &DAT_00bdf024;
    param_8 = param_8 - (int)param_7;
    param_5 = param_9;
    do {
      puVar1[-1] = *(undefined4 *)(param_6 + (int)param_7);
      *puVar1 = *param_7;
      puVar1[1] = *(undefined4 *)(param_8 + (int)param_7);
      param_7 = param_7 + 1;
      puVar1 = puVar1 + 9;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    iVar2 = param_9;
    if (5 < param_9) goto LAB_00500ff6;
  }
  puVar1 = &DAT_00bdf024 + iVar2 * 9;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 1;
    puVar1 = puVar1 + 9;
  } while ((int)puVar1 < 0xbdf0fc);
LAB_00500ff6:
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      param_1 = &DAT_0082ee00;
    }
    SStr_CopyCapped(&DAT_00bdf900,param_1,0x40);
  }
  DAT_00be0824 = param_12;
  if (param_10 < 0) {
    _DAT_00be083c = -param_10;
    _DAT_00be082c = 0;
  }
  else {
    _DAT_00be082c = param_10;
    _DAT_00be083c = 0;
  }
  DAT_00be0830 = param_11;
  FrameScript_SignalEvent();
  return;
}


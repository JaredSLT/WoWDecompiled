
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
QuestFrame_SetRequestItems(char *param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < param_5) {
    param_2 = param_2 - (int)param_4;
    puVar2 = &DAT_00bdf03c;
    param_3 = param_3 - (int)param_4;
    iVar1 = param_5;
    do {
      puVar2[-1] = *(undefined4 *)(param_2 + (int)param_4);
      *puVar2 = *param_4;
      puVar2[1] = *(undefined4 *)(param_3 + (int)param_4);
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 9;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = param_5;
    if (5 < param_5) goto LAB_005010e2;
  }
  puVar2 = &DAT_00bdf03c + iVar1 * 9;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 1;
    puVar2 = puVar2 + 9;
  } while ((int)puVar2 < 0xbdf114);
LAB_005010e2:
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      param_1 = &DAT_0082ee00;
    }
    SStr_CopyCapped(&DAT_00bdf900,param_1,0x40);
  }
  DAT_00be0820 = param_7;
  _DAT_00be083c = param_6;
  DAT_00be0824 = param_8;
  FrameScript_SignalEvent();
  return;
}


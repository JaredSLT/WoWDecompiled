
undefined4 __thiscall
Unit_C_FormatPvpName(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_24 [32];
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 1;
  }
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) {
    if (param_4 == '\0') goto LAB_0060949d;
    cVar1 = *(char *)(*(int *)(param_1 + 0xe68) + 0x1f);
    if (cVar1 != '\0') {
      uVar2 = Object_C_GetNameOrUnknown(0);
      uVar3 = Player_C_LocalizePvpRank(cVar1);
      uVar4 = FrameScript_GetText(0);
      SStr_PrintfVaStack(param_2,param_3,uVar4,uVar3,uVar2);
      cVar1 = *(char *)(*(int *)(param_1 + 0xe68) + 0x1e);
      if (cVar1 != '\0') {
        SStr_PrintfVaStack(local_24,0x20,s_PVP_MEDAL_d_0084e32c,cVar1);
        SStr_AppendCapped(param_2,&DAT_00835144,param_3);
        uVar2 = FrameScript_GetText(0);
        SStr_AppendCapped(param_2,uVar2,param_3);
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 2;
        }
      }
      return param_2;
    }
  }
  if (param_4 != '\0') {
    cVar1 = Player_C_IsCivilian();
    if (cVar1 != '\0') {
      uVar2 = param_3;
      uVar3 = FrameScript_GetText(0);
      SStr_CopyCapped(param_2,uVar3,uVar2);
      SStr_AppendCapped(param_2,&DAT_0082ee00,param_3);
      uVar2 = Object_C_GetNameOrUnknown(0);
      SStr_AppendCapped(param_2,uVar2,param_3);
      return param_2;
    }
  }
LAB_0060949d:
  uVar2 = Object_C_GetNameOrUnknown(0);
  SStr_CopyCapped(param_2,uVar2,param_3);
  return param_2;
}


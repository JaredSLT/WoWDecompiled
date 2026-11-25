
void __thiscall GameUI_ShowItemPush_ThenDelete(undefined4 param_1,undefined4 *param_2,char param_3)

{
  if (param_3 == '\0') {
    if (param_2 != (undefined4 *)0x0) {
      SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
      return;
    }
  }
  else {
    GameUI_ShowItemPush(*param_2,param_2[1],param_1,param_2[7],param_2[8],param_2[4],param_2[5],param_2[6],
                 param_2[9]);
    SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}


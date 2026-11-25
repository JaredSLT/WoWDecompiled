
void __fastcall Item_C_OnCacheReady(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_2,param_2[1],0x171);
  if ((iVar1 != 0) && (param_4 != '\0')) {
    Player_C_ApplyItemRecord();
    iVar1 = TheTypedLookup(**(undefined4 **)(iVar1 + 0x114),(*(undefined4 **)(iVar1 + 0x114))[1],
                           0x174);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x1d20) = *(int *)(iVar1 + 0x1d20) + -1;
    }
  }
  return;
}


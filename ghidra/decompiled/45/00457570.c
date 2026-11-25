
undefined4 __fastcall StormHashC4edb0_StoreField0x24(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  if (iVar1 == 0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x24);
  return 1;
}


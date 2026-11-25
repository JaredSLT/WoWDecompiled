
undefined4 __fastcall StormHashC4edb0_StoreField0x20(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = StormHashC4edb0_FindEqualName();
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x20);
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


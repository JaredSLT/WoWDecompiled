
void __thiscall OsGui_SetStyleAlignLow2(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_FUN_008824d8)(*(undefined4 *)(param_1 + 0x14),0xfffffff0);
  uVar1 = uVar1 & 0xfffffffc;
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = uVar1 | 1;
    }
    else if (param_2 == 2) {
      (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffff0,uVar1 | 2);
      return;
    }
  }
  (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffff0,uVar1);
  return;
}


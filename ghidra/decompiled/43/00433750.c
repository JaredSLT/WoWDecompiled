
void __thiscall OsGui_SetStyleBit16IfArgZero(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_FUN_008824d8)(*(undefined4 *)(param_1 + 0x14),0xfffffff0);
  if (param_2 != 0) {
    (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffff0,uVar1 & 0xffffffef);
    return;
  }
  (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffff0,uVar1 | 0x10);
  return;
}


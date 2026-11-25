
void __thiscall TheOneByteWake_SetField10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  thunk_TheOneByteWake_Field10(param_1,uVar1);
  return;
}


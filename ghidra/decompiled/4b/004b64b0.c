
void __fastcall UIBindings_FillHashesFromFlags(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x8c);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  *(uint *)(param_1 + 0xd0) = (uVar1 != 0) + 1;
  if (((*(uint *)(param_1 + 100) & 1) != 0) || (*(uint *)(param_1 + 100) == 0)) {
    UIBindings_FillHashFromList(0,1);
  }
  if (((*(uint *)(param_1 + 0x8c) & 1) != 0) || (*(uint *)(param_1 + 0x8c) == 0)) {
    UIBindings_FillHashFromList(1,2);
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  UIBindings_FillHashFromList(2,3);
  return;
}



undefined2 __fastcall Ushort_field14_base10_or0(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = param_2 - (uint)*(ushort *)(param_1 + 0x10);
  uVar1 = 0;
  if (uVar2 < *(ushort *)(param_1 + 0x12)) {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x14) + uVar2 * 2);
  }
  return uVar1;
}


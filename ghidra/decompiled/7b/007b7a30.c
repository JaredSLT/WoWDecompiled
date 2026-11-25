
void __thiscall Set_Array104_Bit1_WhenArgZero_Count100(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x100);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x104) + uVar3 * 8);
      *(uint *)(*(int *)(param_1 + 0x104) + uVar3 * 8) =
           (uVar2 ^ (uint)(param_2 == 0) * 2) & 2 ^ uVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}


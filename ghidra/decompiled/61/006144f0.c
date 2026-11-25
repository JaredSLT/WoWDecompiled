
void __thiscall Object_C_ClearHighlightBit(int param_1,byte param_2)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0xb8) & ~(1 << (param_2 & 0x1f));
  *(uint *)(param_1 + 0xb8) = uVar1;
  if (uVar1 == 0) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    Object_C_StoreHighlightVec190(&local_10);
  }
  return;
}



void __thiscall Unit_C_StoreIdleAnim(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(byte *)(param_1 + 0xd58) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x9e8) & 0x200000) != 0) {
      *param_2 = 0x29;
      return;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x110) + 0x213) & 2) != 0) {
      *param_2 = 0x78;
      return;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x118) + 0xa4);
    if ((((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0x18), (uVar2 & 4) == 0)) &&
        ((uVar2 & 0x200) != 0)) || ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x40000800) != 0)
       ) {
      *param_2 = 0xc1;
      return;
    }
    *param_2 = 0;
  }
  return;
}


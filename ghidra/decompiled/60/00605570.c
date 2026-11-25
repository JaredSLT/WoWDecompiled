
int __fastcall Unit_C_CreatureType(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x212);
  if (((DAT_00c0d778 < (int)uVar1) || (iVar2 = *(int *)(DAT_00c0d774 + uVar1 * 4), iVar2 == 0)) ||
     (iVar2 = *(int *)(iVar2 + 0x30), iVar2 < 1)) {
    if (*(int *)(param_1 + 0xb30) != 0) {
      return *(int *)(*(int *)(param_1 + 0xb30) + 0x18);
    }
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x78);
    if (((DAT_00c0dee4 < (int)uVar1) || (iVar2 = *(int *)(DAT_00c0dee0 + uVar1 * 4), iVar2 == 0)) ||
       (iVar2 = *(int *)(iVar2 + 0x24), iVar2 < 1)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


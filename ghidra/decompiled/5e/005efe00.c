
int __fastcall Player_C_RaceFactionSide(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x78);
  if (((((int)uVar2 <= DAT_00c0dee4) && (iVar1 = *(int *)(DAT_00c0dee0 + uVar2 * 4), iVar1 != 0)) &&
      (iVar1 = *(int *)(iVar1 + 8), -1 < iVar1)) &&
     ((iVar1 <= DAT_00c0dd40 && (iVar1 = *(int *)(DAT_00c0dd3c + iVar1 * 4), iVar1 != 0)))) {
    uVar2 = *(uint *)(iVar1 + 0xc);
    if ((uVar2 & 4) == 0) {
      return (-(uint)((uVar2 & 2) != 0) & 2) - 1;
    }
    return 0;
  }
  return -1;
}


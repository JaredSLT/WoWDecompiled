
uint __fastcall Item_C_BindBitOrSpell5c(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x114);
  if ((*(byte *)(uVar1 + 0x3c) & 1) != 0) {
LAB_005da2d0:
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x110))();
  if ((uVar1 & 0x2000) == 0) {
    iVar3 = 0;
    puVar2 = (uint *)(*(int *)(param_1 + 0x114) + 0x40);
    do {
      uVar1 = *puVar2;
      if ((((uVar1 != 0) && (-1 < (int)uVar1)) && ((int)uVar1 <= DAT_00c0d7dc)) &&
         ((uVar1 = *(uint *)(DAT_00c0d7d8 + uVar1 * 4), uVar1 != 0 &&
          ((*(byte *)(uVar1 + 0x5c) & 1) != 0)))) goto LAB_005da2d0;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar3 < 7);
  }
  return uVar1 & 0xffffff00;
}


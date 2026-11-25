
undefined4 __fastcall Player_LookupSkillRankCell(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((((-1 < iVar1) && (iVar1 <= DAT_00c0d930)) &&
      (iVar1 = *(int *)(DAT_00c0d92c + iVar1 * 4), iVar1 != 0)) &&
     ((uVar2 = *(uint *)(iVar1 + 8), uVar2 != 0 && (DAT_00ceaba4 != 0xffffffff)))) {
    puVar3 = *(uint **)(DAT_00ceab9c + 8 + (DAT_00ceaba4 & uVar2) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar3 & 1) != 0) {
        return 0;
      }
      if (puVar3 == (uint *)0x0) {
        return 0;
      }
      if (*puVar3 == uVar2) break;
      puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00ceab9c + (DAT_00ceaba4 & uVar2) * 0xc) + 4);
    }
    if (param_2 <= (int)puVar3[7]) {
      return *(undefined4 *)((puVar3[6] - 0xc) + (param_2 * 5 + *(int *)(param_1 + 0x1c)) * 4);
    }
  }
  return 0;
}


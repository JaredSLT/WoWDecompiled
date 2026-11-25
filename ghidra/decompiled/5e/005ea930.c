
undefined4 __thiscall Spell_TestUnitCanUseRecord(int param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  *param_3 = 0x1d1;
  if (param_2 == 0) {
    *param_3 = 0x17;
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x110);
  if (((*(int *)(param_2 + 0x3c) <= *(int *)(iVar4 + 0x70)) &&
      ((*(uint *)(param_2 + 0x30) & 1 << (*(char *)(iVar4 + 0x79) - 1U & 0x1f)) != 0)) &&
     ((*(uint *)(param_2 + 0x34) & 1 << (*(char *)(iVar4 + 0x78) - 1U & 0x1f)) != 0)) {
    uVar3 = ItemStats_IndexedDwordOrZero();
    if ((uVar3 != 0) && ((uVar3 & 1 << ((byte)*(undefined4 *)(param_2 + 4) & 0x1f)) == 0)) {
      *param_3 = 7;
      return 0;
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      iVar4 = ActivePlayer_FindU16StrideCAt848(*(int *)(param_2 + 0x40));
      if (iVar4 < 0) {
LAB_005eaa21:
        *param_3 = 0x9c;
        return 0;
      }
      lVar1 = **(longlong **)(param_1 + 8);
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == lVar1) {
        uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xe68) + (iVar4 * 3 + 0x213) * 4);
        if (uVar3 != 0) {
          uVar3 = uVar3 + *(ushort *)(*(int *)(param_1 + 0xe68) + 0x852 + iVar4 * 0xc);
        }
      }
      else {
        uVar3 = 0;
      }
      if ((int)uVar3 < *(int *)(param_2 + 0x44)) goto LAB_005eaa21;
    }
    if (((*(int *)(param_2 + 0x48) != 0) &&
        (cVar2 = Unit_TestSpellIdBitOrScan(*(int *)(param_2 + 0x48)), cVar2 == '\0')) &&
       (cVar2 = Unit_SpellChainBitOrScan(*(undefined4 *)(param_2 + 0x48)), cVar2 == '\0')) {
      *param_3 = 0x9c;
      return 0;
    }
    if (((*(int *)(param_2 + 0x4c) == 0) ||
        (*(int *)(param_2 + 0x4c) <= (int)(uint)*(byte *)(*(int *)(param_1 + 0xe68) + 0x102b))) &&
       (((*(int *)(param_2 + 0x50) == 0 ||
         ((*(uint *)(*(int *)(param_1 + 0xe68) + 0x1034) &
          1 << ((char)*(int *)(param_2 + 0x50) - 1U & 0x1f)) != 0)) &&
        ((*(int *)(param_2 + 0x54) == 0 ||
         (iVar4 = Faction_IndexedBarSum(), *(int *)(&DAT_0080928c + *(int *)(param_2 + 0x58) * 4) <= iVar4)))
        ))) {
      return 1;
    }
  }
  *param_3 = 0x9c;
  return 0;
}


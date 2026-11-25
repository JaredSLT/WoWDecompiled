
undefined4 __fastcall PetInfo_SpellAuraActive(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,400);
  if (iVar2 == 0) {
    return 0;
  }
  if ((((-1 < param_1) && (param_1 <= DAT_00c0d78c)) &&
      (piVar1 = *(int **)(DAT_00c0d788 + param_1 * 4), piVar1 != (int *)0x0)) && (piVar1[0x76] != 0)
     ) {
    uVar4 = 0;
    piVar5 = (int *)(*(int *)(iVar2 + 0x110) + 0xa4);
    do {
      if (*piVar5 == *piVar1) {
        uVar3 = uVar4 & 0x80000001;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
        }
        if ((*(byte *)((int)uVar4 / 2 + 0x164 + *(int *)(iVar2 + 0x110)) >> (((byte)uVar3 & 7) << 2)
            & 1) != 0) {
          return 1;
        }
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      if (0x2f < (int)uVar4) {
        return 0;
      }
    } while( true );
  }
  return 0;
}


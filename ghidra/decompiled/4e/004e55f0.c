
undefined4 __fastcall ActionBarFrame_SpellActiveIcon(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_c;
  
  uVar4 = 0;
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    iVar2 = ActionBar_SpellFromSlotTag();
    uVar6 = CONCAT44(DAT_00b714a4,DAT_00b714a0);
    if ((iVar2 < 0) ||
       (((DAT_00c0d78c < iVar2 ||
         (piVar1 = *(int **)(DAT_00c0d788 + iVar2 * 4), piVar1 == (int *)0x0)) ||
        (piVar1[0x76] == 0)))) {
      return 0;
    }
    if (local_c == 0) {
      uVar7 = 0x110;
      uVar6 = TheActivePlayerGetter(0x110);
    }
    else {
      uVar7 = 0x10e;
    }
    iVar2 = TheTypedLookup(uVar6,uVar7);
    if (iVar2 != 0) {
      piVar5 = (int *)(*(int *)(iVar2 + 0x110) + 0xa4);
      do {
        if (*piVar5 == *piVar1) {
          uVar3 = uVar4 & 0x80000001;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)uVar4 / 2 + 0x164 + *(int *)(iVar2 + 0x110)) >>
               (((byte)uVar3 & 7) << 2) & 1) != 0) {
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
  }
  return 0;
}


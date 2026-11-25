
undefined4 __fastcall SpellBook_SpellIsKnown(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar7,uVar8);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 < 0x400) {
    if (param_2 == 0) {
      iVar3 = (&DAT_00b700f0)[param_1];
    }
    else {
      iVar3 = (&DAT_00b6f098)[param_1];
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  else {
    iVar3 = 0;
  }
  if (((iVar3 <= DAT_00c0d78c) &&
      (piVar1 = *(int **)(DAT_00c0d788 + iVar3 * 4), piVar1 != (int *)0x0)) && (piVar1[0x76] != 0))
  {
    if (param_2 == 0) {
      uVar5 = 0;
      piVar6 = (int *)(*(int *)(iVar2 + 0x110) + 0xa4);
      do {
        if (*piVar6 == *piVar1) {
          uVar4 = uVar5 & 0x80000001;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)uVar5 / 2 + 0x164 + *(int *)(iVar2 + 0x110)) >>
               (((byte)uVar4 & 7) << 2) & 1) != 0) {
            return 1;
          }
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 1;
        if (0x2f < (int)uVar5) {
          return 0;
        }
      } while( true );
    }
    iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x398);
    if (iVar2 != 0) {
      uVar5 = 0;
      piVar6 = (int *)(*(int *)(iVar2 + 0x110) + 0xa4);
      do {
        if (*piVar6 == *piVar1) {
          uVar4 = uVar5 & 0x80000001;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)uVar5 / 2 + 0x164 + *(int *)(iVar2 + 0x110)) >>
               (((byte)uVar4 & 7) << 2) & 1) != 0) {
            return 1;
          }
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 1;
        if (0x2f < (int)uVar5) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}


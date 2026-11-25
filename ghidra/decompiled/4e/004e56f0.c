
undefined4 __fastcall Player_C_ActionInRange(uint param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (((iVar2 != 0) &&
        (((iVar2 = ActionBar_SpellFromSlotTag(), -1 < iVar2 && (iVar2 <= DAT_00c0d78c)) &&
         (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)))) && (param_1 == 0)) {
      cVar1 = Spell_C_CanTargetUnit(0,0,0);
      if (cVar1 == '\0') {
        *param_2 = 0;
        return 1;
      }
      switch(*(undefined4 *)(iVar2 + 0x148)) {
      case 6:
      case 0x15:
      case 0x17:
      case 0x19:
      case 0x1a:
      case 0x23:
      case 0x2d:
      case 0x39:
      case 0x3d:
        if (DAT_00b4e2d8 != 0 || DAT_00b4e2dc != 0) {
          *param_2 = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}



undefined4 __fastcall SpellBook_IsCurrentCast(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (param_1 < 0x400) {
    if (param_2 == 0) {
      iVar2 = (&DAT_00b700f0)[param_1];
    }
    else {
      iVar2 = (&DAT_00b6f098)[param_1];
    }
    if (iVar2 < 0) {
      return 0;
    }
  }
  else {
    iVar2 = 0;
  }
  if ((iVar2 <= DAT_00c0d78c) &&
     (puVar1 = *(undefined4 **)(DAT_00c0d788 + iVar2 * 4), puVar1 != (undefined4 *)0x0)) {
    uVar7 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar6,uVar7);
    if ((iVar2 != 0) && (puVar1[0x3d] == 0x2f)) {
      if (puVar1[0x6a] == 0) {
        iVar3 = Unit_C_LookupSkillLineAbility(*puVar1);
        if ((iVar3 != 0) && (DAT_00bde040 == *(int *)(iVar3 + 4))) {
          return 1;
        }
      }
      else if (DAT_00bdcfb8 == puVar1[0x6a]) {
        return 1;
      }
    }
    uVar4 = 0;
    piVar5 = puVar1 + 0x5b;
    do {
      if (*piVar5 == 0x24) {
        if (puVar1[uVar4 + 0x6a] == 0) {
          return 0;
        }
        if (iVar2 == 0) {
          return 0;
        }
        if ((uint)*(byte *)(*(int *)(iVar2 + 0x110) + 0x212) != puVar1[uVar4 + 0x6a]) {
          return 0;
        }
        return 1;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 3);
  }
  return 0;
}


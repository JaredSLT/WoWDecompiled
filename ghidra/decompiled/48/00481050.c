
uint WorldFrame_BuildPickMask(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  cVar1 = IsTargeting();
  if (cVar1 == '\0') {
    uVar7 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar6,uVar7);
    uVar5 = 0;
    iVar3 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x21c);
    if (iVar3 != 0) {
      cVar1 = Unit_LocalInteractWorldReady();
      if ((cVar1 != '\0') && (DAT_00b4d900 == 0)) {
        uVar4 = *(uint *)(*(int *)(iVar3 + 0x118) + 0x40);
        uVar5 = 1;
        if (((uVar4 & 0x10000000) != 0) && ((uVar4 & 0x200000) == 0)) {
          uVar5 = 3;
        }
      }
    }
    if (iVar2 != 0) {
      uVar5 = uVar5 | 0x5c;
    }
    return uVar5;
  }
  uVar5 = 0;
  cVar1 = Spell_C_TargetMaskHas0x60();
  if (cVar1 != '\0') {
    uVar5 = 3;
  }
  cVar1 = Spell_C_TargetMaskGameObject();
  if (cVar1 != '\0') {
    uVar5 = uVar5 | 4;
  }
  cVar1 = Spell_C_TargetMaskHas0x878e();
  if (cVar1 != '\0') {
    uVar4 = uVar5 | 0x18;
    cVar1 = Spell_C_TargetMaskFriendlyUnit();
    if (cVar1 != '\0') {
      uVar4 = uVar5 | 0x38;
    }
    cVar1 = Spell_C_TargetMaskFriendly();
    if (cVar1 != '\0') {
      uVar4 = uVar4 | 0x10000;
    }
    cVar1 = Spell_C_TargetMaskHas0x500();
    if (cVar1 != '\0') {
      uVar4 = uVar4 | 0x20000;
    }
    cVar1 = Spell_C_TargetMaskHas0x480();
    if (cVar1 != '\0') {
      uVar4 = uVar4 | 0x40000;
    }
    cVar1 = Spell_C_TargetMaskHas0x8600();
    if (cVar1 == '\0') {
      uVar5 = uVar4 | 0x100000;
    }
    else {
      uVar5 = uVar4 | 0x200040;
    }
  }
  cVar1 = Spell_C_TargetMaskCorpse();
  if (cVar1 != '\0') {
    uVar5 = uVar5 | 0x20040;
  }
  cVar1 = Spell_C_TargetMaskDead();
  if (cVar1 != '\0') {
    uVar5 = uVar5 | 0x40040;
  }
  return uVar5;
}


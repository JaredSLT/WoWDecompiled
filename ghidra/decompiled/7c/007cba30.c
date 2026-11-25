
undefined4 CSimpleFrame_ArmDragUnlessSpellTargetMask(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = IsTargeting();
  if (cVar1 != '\0') {
    cVar1 = Spell_C_TargetMaskHas0x60();
    if (cVar1 != '\0') {
      cVar1 = Spell_C_TargetMaskHas0x878e();
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  uVar2 = CSimpleFrame_ArmDragThenHitTest(param_1);
  return uVar2;
}


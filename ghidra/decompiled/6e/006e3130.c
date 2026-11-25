
uint __fastcall Spell_C_GetLevel(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x41b;
  uVar3 = TheActivePlayerGetter(0x41b);
  piVar1 = (int *)TheTypedLookup(uVar3,uVar4);
  if (param_2 != 0) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    piVar1 = (int *)piVar1[0x44];
    if (*piVar1 == 0 && piVar1[1] == 0) {
      piVar1 = piVar1 + 2;
    }
    piVar1 = (int *)TheTypedLookup(*piVar1,piVar1[1],0x41d);
  }
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0xa8))(param_1);
  return uVar2 / 5;
}


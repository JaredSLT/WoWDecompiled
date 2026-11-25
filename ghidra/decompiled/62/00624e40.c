
void __thiscall UnitCombat_C_StopAttack(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  param_1[0x314] = 0;
  piVar2 = param_1 + 0x35c;
  param_1[0x312] = 0;
  param_1[0x313] = 0;
  param_1[0x314] = 0;
  param_1[0x315] = 0;
  if (*piVar2 != 0 || param_1[0x35d] != 0) {
    if (param_1[0x35e] != 0 || param_1[0x35f] != 0) {
      iVar1 = TheTypedLookup(param_1[0x35e],param_1[0x35f],0x24f);
      if (iVar1 != 0) {
        UnitCombat_C_LogAttackerState(piVar2);
      }
    }
  }
  for (iVar1 = 0x3c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  if ((param_2 != 0 || param_3 != 0) && (param_4 != 0)) {
    piVar2 = (int *)TheTypedLookup(param_2,param_3,0x256);
    if (piVar2 != (int *)0x0) {
      param_1[0x316] = param_1[0x316] | 1;
      (**(code **)(*piVar2 + 0x14))(local_10);
      (**(code **)(*param_1 + 0x14))(local_1c);
      fVar3 = (float10)Facing_Atan2FromPoints();
      param_1[0x32b] = (int)(float)fVar3;
    }
  }
  return;
}


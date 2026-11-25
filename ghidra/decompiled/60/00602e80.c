
void __thiscall Unit_C_FaceLookedUpGuid(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  float10 fVar2;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  piVar1 = (int *)TheTypedLookup(*param_2,param_2[1],0x180f);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(local_10);
    (**(code **)(*param_1 + 0x14))(local_1c);
    fVar2 = (float10)Facing_Atan2FromPoints();
    Movement_SetSplineFacing((float)fVar2);
  }
  return;
}



undefined4 Unit_C_Opcode172_Slot48(void)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  piVar1 = (int *)TheTypedLookup(local_c,local_8,0x50a);
  if (((piVar1 != (int *)0x0) && (iVar2 = Unit_C_SurfaceOverHalfHeight(), iVar2 == 0)) &&
     (lVar3 = TheActivePlayerGetter(), lVar3 != CONCAT44(local_8,local_c))) {
    (**(code **)(*piVar1 + 0x48))();
  }
  return 1;
}


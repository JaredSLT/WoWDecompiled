
undefined4 sfnt_InvokeInterface10(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)sfnt_FindModuleByName();
  if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x14) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x007d3c76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(*piVar1 + 0x14) + 0x10))();
    return uVar2;
  }
  return 0;
}


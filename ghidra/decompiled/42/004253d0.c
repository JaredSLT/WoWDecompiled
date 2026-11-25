
void Release_DAT_00883f94_OnRefZero(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00883f94;
  if ((DAT_00883f94 != (undefined4 *)0x0) &&
     (iVar1 = DAT_00883f94[1], DAT_00883f94[1] = iVar1 + -1, iVar1 + -1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x004253ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar2)();
    return;
  }
  return;
}


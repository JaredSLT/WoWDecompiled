
void __fastcall WeatherGrid_Destroy(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00810038;
  piVar2 = param_1 + 10;
  iVar1 = 5;
  do {
    iVar3 = 5;
    do {
      if (*piVar2 != 0) {
        SMem3_FreeLockedAlways1(*piVar2,s_delete_0082e1f8,0xffffffff,0);
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_00810050;
  return;
}


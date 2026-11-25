
void Fastcall_ReleaseAndDeleteAtZero(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)ReturnFastcallRegisterUnchanged();
  piVar1 = puVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*puVar2)(1);
  }
  return;
}


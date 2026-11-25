
uint GameObject_CanUseOrStoreE3(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = GameObject_C_AllowUnlessState1Or3();
  if (cVar1 == '\0') {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0xe3;
    }
    return (uint)param_1 & 0xffffff00;
  }
  uVar2 = Player_C_CanUseObject(param_1,param_2);
  return uVar2;
}


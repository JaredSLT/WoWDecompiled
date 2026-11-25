
undefined4 __fastcall Button_ParseButtonState(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  char *local_1c [6];
  
  uVar2 = 0;
  local_1c[0] = (char *)0x0;
  local_1c[1] = s_DISABLED_008536cc;
  local_1c[2] = (char *)0x1;
  local_1c[3] = s_NORMAL_00838484;
  local_1c[4] = (char *)0x2;
  local_1c[5] = s_PUSHED_0087a0d0;
  do {
    iVar1 = SStr_CmpNI(local_1c[uVar2 * 2 + 1],param_1,0x7fffffff);
    if (iVar1 == 0) {
      *param_2 = local_1c[uVar2 * 2];
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return 0;
}


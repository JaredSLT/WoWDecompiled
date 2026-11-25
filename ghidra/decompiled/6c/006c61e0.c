
void __fastcall GameTime_SetOrClearCallback_DAT_00ce85a8(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (((&DAT_00ce85a8)[uVar1] == 0) && (param_1 != 0)) {
      (&DAT_00ce85a8)[uVar1] = param_2;
      return;
    }
    if (((&DAT_00ce85a8)[uVar1] == param_2) && (param_1 == 0)) break;
    uVar1 = uVar1 + 1;
    if (3 < uVar1) {
      return;
    }
  }
  (&DAT_00ce85a8)[uVar1] = 0;
  return;
}


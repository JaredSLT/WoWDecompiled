
void __fastcall luaD_seterrorobj(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 1:
  case 3:
    iVar1 = *(int *)(param_1 + 8);
    *param_3 = *(undefined4 *)(iVar1 + -0x10);
    param_3[1] = *(undefined4 *)(iVar1 + -0xc);
    param_3[2] = *(undefined4 *)(iVar1 + -8);
    param_3[3] = *(undefined4 *)(iVar1 + -4);
    if (*(int *)(iVar1 + -0xc) == 0) {
      param_3[1] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = *(int *)(iVar1 + -0xc);
      *(undefined4 **)(param_1 + 8) = param_3 + 4;
      return;
    }
    break;
  case 4:
    *param_3 = 4;
    param_3[1] = DAT_00ceeac0;
    uVar2 = luaS_newlstr(0x11);
    param_3[2] = uVar2;
    *(undefined4 **)(param_1 + 8) = param_3 + 4;
    return;
  case 5:
    *param_3 = 4;
    param_3[1] = DAT_00ceeac0;
    uVar2 = luaS_newlstr(0x17);
    param_3[2] = uVar2;
    *(undefined4 **)(param_1 + 8) = param_3 + 4;
    return;
  }
  *(undefined4 **)(param_1 + 8) = param_3 + 4;
  return;
}


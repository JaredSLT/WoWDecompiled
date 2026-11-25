
void __thiscall OsNet_SeqlockShiftTailOrFail(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 != 0) {
    iVar2 = param_1[0x1d] + param_3;
    param_1[0x1d] = iVar2;
    param_3 = 0;
    iVar2 = OsNet_SeqlockFn_CallCode1(param_1 + 0x1e,iVar2,&param_3,0);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x24))();
      return;
    }
    uVar1 = param_1[0x1d];
    if (param_3 < uVar1) {
      if (param_3 != 0) {
        Crt_Memmove_Alt(param_1 + 0x1e,param_3 + 0x78 + (int)param_1,uVar1 - param_3);
        param_1[0x1d] = param_1[0x1d] - param_3;
        (**(code **)(*param_1 + 0x40))();
        return;
      }
      if (0x5b3 < uVar1) {
        (**(code **)(*param_1 + 0x24))();
        return;
      }
    }
    else {
      param_1[0x1d] = 0;
    }
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}


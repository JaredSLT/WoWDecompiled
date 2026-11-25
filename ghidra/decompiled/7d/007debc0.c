
undefined4 __fastcall CID_ParseDict_LoadKeyword(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_3 + 8);
  iVar2 = param_1 + 0x8c;
  if (iVar1 == 7) {
    (**(code **)(param_3 + 0xc))();
    return *(undefined4 *)(param_2 + 0xc);
  }
  if (*(int *)(param_3 + 4) != 0) {
    if (*(int *)(param_3 + 4) == 2) {
      iVar2 = param_1 + 0xa4;
    }
    else {
      if (*(int *)(param_2 + 0x58) < 0) {
        return 3;
      }
      iVar2 = *(int *)(param_2 + 0x58) * 0xf8 + *(int *)(param_1 + 0x130);
    }
  }
  param_3 = iVar2;
  if ((iVar1 != 5) && (iVar1 != 6)) {
    uVar3 = (**(code **)(param_2 + 0x3c))(&param_3,0,0);
    return uVar3;
  }
  uVar3 = (**(code **)(param_2 + 0x40))(&param_3,0,0);
  return uVar3;
}


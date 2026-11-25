
void __fastcall Drain_Field64_ViaVfunc0c_PushField70(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x19];
  while (iVar3 != 0) {
    if (param_1[10] == 0) {
      iVar3 = param_1[0xf];
      iVar2 = 5;
    }
    else {
      iVar3 = param_1[0x13];
      iVar2 = 6;
    }
    (**(code **)(*param_1 + 0xc))((*(int *)param_1[0x17] << iVar2) + iVar3);
    uVar1 = *(undefined4 *)param_1[0x17];
    iVar3 = param_1[0x1e];
    param_1[0x1e] = iVar3 + 1;
    *(undefined4 *)(param_1[0x1c] + iVar3 * 4) = uVar1;
    *(undefined4 *)param_1[0x17] = ((undefined4 *)param_1[0x17])[param_1[0x19] + -1];
    iVar3 = param_1[0x19] + -1;
    param_1[0x19] = iVar3;
  }
  return;
}


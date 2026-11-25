
void __fastcall Fixed16_StoreXformAt80OrIdentity(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x80);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    if (param_2 == (int *)0x0) {
      param_2 = (int *)(iVar1 + 4);
      *param_2 = 0x10000;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0x10000;
    }
    else {
      *(int *)(iVar1 + 4) = *param_2;
      *(int *)(iVar1 + 8) = param_2[1];
      *(int *)(iVar1 + 0xc) = param_2[2];
      *(int *)(iVar1 + 0x10) = param_2[3];
    }
    if (((param_2[2] != 0 || param_2[1] != 0) || (*param_2 != 0x10000)) || (param_2[3] != 0x10000))
    {
      *(undefined4 *)(iVar1 + 0x1c) = 1;
    }
    if (param_3 == (int *)0x0) {
      param_3 = (int *)(iVar1 + 0x14);
      *param_3 = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    else {
      *(int *)(iVar1 + 0x14) = *param_3;
      *(int *)(iVar1 + 0x18) = param_3[1];
    }
    if (param_3[1] != 0 || *param_3 != 0) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 2;
    }
  }
  return;
}


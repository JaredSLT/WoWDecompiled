
void __thiscall Movement_StorePosClearAxesDropSpline(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = param_2[2];
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbc07f00;
  Movement_ClearFallBits6000();
  MoveBasis_Copy10OrientByFlags(0);
  Movement_StoreSelectedSpeed84(0);
  iVar1 = *(int *)(param_1 + 0xa4);
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x18) & 4) == 0)) {
    if (param_4 != 0) {
      Movement_DropSplineZeroSpeed84();
      return;
    }
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 4;
  }
  return;
}


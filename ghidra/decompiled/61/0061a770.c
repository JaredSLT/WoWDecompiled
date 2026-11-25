
undefined4 __thiscall Movement_ApplyRecordIfTransport(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = Movement_SwapTransportAndFacing(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
  if (iVar2 == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0x8a5f8200 | *(uint *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
    fVar3 = (float10)MoveLimit_EaseCapPlusField18(uVar1);
    *(float *)(param_1 + 0x7c) = (float)fVar3;
  }
  MoveBasis_Copy10OrientByFlags(0);
  Movement_StoreSelectedSpeed84(0);
  return 1;
}

